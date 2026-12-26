
/* ==== FUN_10038210 @ 10038210 ==== 
 * signature: undefined __cdecl FUN_10038210(UINT param_1, int param_2, int param_3)
 * body: 10038210-100382bc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100382bd-100382c0
 */

void __cdecl FUN_10038210(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_100382d0();
  if (DAT_10043da0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10043d9c = 1;
  DAT_10043d98 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10046cb8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10046cb4 + -4), DAT_10046cb8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10046cb8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1004301c,(undefined4 *)&DAT_10043024);
  }
  __initterm((undefined4 *)&DAT_10043028,(undefined4 *)&DAT_1004302c);
  if (param_3 != 0) {
    FUN_100382e0();
    return;
  }
  DAT_10043da0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


