/* Test helper for the ORIGINAL running in Wine: never part of the port.
   The projector looks for an optional MACRMX32.DLL (a sound mixer) at start-up. This DLL takes that name in the
   test copy, loads itself once more as steer.dll and refuses the first load, so the projector goes on as without it.
   steer.dll watches C:\steer\cmd.txt from the projector's own message poll and hands the text to the player's
   own Lingo compiler: "=expr" evaluates (answer in C:\steer\out.txt), other text runs when no handler runs.
   Build: i686-w64-mingw32-gcc -Os -shared -s -o steer.dll steer.c -luser32 -Wl,--image-base,0x6a000000 */
#include <windows.h>
typedef void *(__stdcall *new_handle_t)(int, int);
typedef int (__stdcall *free_string_t)(void *);
typedef char **(__stdcall *value_t)(void *);
typedef void (__stdcall *run_t)(void *, int, int, int);
#define NEW_HANDLE ((new_handle_t)0x00502F4F)
#define FREE_STRING ((free_string_t)0x00502F5F)
#define VALUE ((value_t)0x004F3F5C)
#define RUN_TEXT ((run_t)0x004F3EEF)
#define PLAYER (*(int *)0x0052D490)
#define IAT_PEEK ((void **)0x00539D5C)
#define DISPATCH 0x0048065D   /* return address of the interpreter's opcode call: on the stack while a handler runs */
typedef BOOL (WINAPI *peek_t)(LPMSG, HWND, UINT, UINT, UINT);
static peek_t real_peek;
static int busy;
static void out(const char *s) {
  DWORD n; HANDLE f = CreateFileA("C:\\steer\\out.tmp", GENERIC_WRITE, 0, 0, CREATE_ALWAYS, 0, 0);
  WriteFile(f, s, lstrlenA(s), &n, 0); CloseHandle(f);
  MoveFileExA("C:\\steer\\out.tmp", "C:\\steer\\out.txt", MOVEFILE_REPLACE_EXISTING);
}
static int running(void) {
  DWORD *p = (DWORD *)&p, *top;
  __asm__("movl %%fs:4, %0" : "=r"(top));
  for (; p < top; p++) if (*p == DISPATCH) return 1;
  return 0;
}
static void poll(void) {
  static char text[8192]; static DWORD last;
  DWORD n = 0; HANDLE f; char **h, **r;
  if (busy || !PLAYER || GetTickCount() - last < 30) return;
  last = GetTickCount();
  f = CreateFileA("C:\\steer\\cmd.txt", GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, 0, 0);
  if (f == INVALID_HANDLE_VALUE) return;
  ReadFile(f, text, sizeof text - 1, &n, 0); CloseHandle(f);
  text[n] = 0;
  if (text[0] != '=' && running()) return;
  DeleteFileA("C:\\steer\\cmd.txt");
  busy = 1;
  h = NEW_HANDLE(n + 1, 1);
  lstrcpyA(*h, text[0] == '=' ? text + 1 : text);
  if (text[0] == '=') { r = VALUE(h); out(r ? *r : ""); if (r) FREE_STRING(r); }
  else { RUN_TEXT(h, 0, 0, 0); out("ok"); }
  FREE_STRING(h);
  busy = 0;
}
static BOOL WINAPI peek(LPMSG m, HWND w, UINT a, UINT b, UINT c) { poll(); return real_peek(m, w, a, b, c); }
/* A terabyte of free space overflows the projector's 32-bit sum (0x004ABD91): "Problem opening ... -34" (disk full). */
static BOOL WINAPI disk(LPCSTR root, LPDWORD a, LPDWORD b, LPDWORD c, LPDWORD d) { *a = 32; *b = 512; *c = 30000; *d = 60000; return TRUE; }
BOOL WINAPI DllMain(HINSTANCE inst, DWORD why, LPVOID x) {
  char name[MAX_PATH]; DWORD old;
  if (why != DLL_PROCESS_ATTACH) return TRUE;
  GetModuleFileNameA(inst, name, sizeof name);
  if (lstrcmpiA(name + lstrlenA(name) - 12, "macrmx32.dll") == 0) { LoadLibraryA("C:\\steer\\steer.dll"); return FALSE; }
  real_peek = (peek_t)*IAT_PEEK;
  VirtualProtect(IAT_PEEK, 4, PAGE_READWRITE, &old);
  *IAT_PEEK = (void *)peek;
  VirtualProtect((void *)0x00539A54, 4, PAGE_READWRITE, &old);
  *(void **)0x00539A54 = (void *)disk;
  return TRUE;
}
