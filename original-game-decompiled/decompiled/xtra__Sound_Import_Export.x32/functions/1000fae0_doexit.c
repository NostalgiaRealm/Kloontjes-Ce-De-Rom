
/* ==== doexit @ 1000fae0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 1000fae0-1000fb8c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000fb8d-1000fb90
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
  if (DAT_1001967c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10019678 = 1;
  DAT_10019674 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001caac != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001caa8 + -4), DAT_1001caac <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001caac <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001901c,(undefined4 *)&DAT_10019024);
  }
  __initterm((undefined4 *)&DAT_10019028,(undefined4 *)&DAT_1001902c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1001967c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


