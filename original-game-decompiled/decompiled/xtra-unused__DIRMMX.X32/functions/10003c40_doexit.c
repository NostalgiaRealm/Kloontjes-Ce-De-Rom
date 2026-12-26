
/* ==== doexit @ 10003c40 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 10003c40-10003cec
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10003ced-10003cf0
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
  if (DAT_1000ae38 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000ae34 = 1;
  DAT_1000ae30 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000d9bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000d9ac + -4), DAT_1000d9bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000d9bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000a514,(undefined4 *)&DAT_1000a71c);
  }
  __initterm((undefined4 *)&DAT_1000a820,(undefined4 *)&DAT_1000a924);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_1000ae38 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


