
/* ==== doexit @ 10005290 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10005290-1000533c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000533d-10005340
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_1000e234 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000e230 = 1;
  DAT_1000e22c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001166c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10011668 + -4), DAT_1001166c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001166c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000e01c,(undefined4 *)&DAT_1000e024);
  }
  __initterm((undefined4 *)&DAT_1000e028,(undefined4 *)&DAT_1000e02c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000e234 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


