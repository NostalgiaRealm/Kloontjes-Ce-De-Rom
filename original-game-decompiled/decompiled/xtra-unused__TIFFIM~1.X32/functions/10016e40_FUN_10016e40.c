
/* ==== FUN_10016e40 @ 10016e40 ==== 
 * signature: undefined __cdecl FUN_10016e40(UINT param_1, int param_2, int param_3)
 * body: 10016e40-10016eec
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10016eed-10016ef0
 */

void __cdecl FUN_10016e40(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10016f00();
  if (DAT_10030f90 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10030f8c = 1;
  DAT_10030f88 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10033d7c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10033d78 + -4), DAT_10033d7c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10033d7c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1002f01c,(undefined4 *)&DAT_1002f024);
  }
  __initterm((undefined4 *)&DAT_1002f028,(undefined4 *)&DAT_1002f02c);
  if (param_3 != 0) {
    FUN_10016f10();
    return;
  }
  DAT_10030f90 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


