
/* ==== FUN_1001b760 @ 1001b760 ==== 
 * signature: undefined __cdecl FUN_1001b760(UINT param_1, int param_2, int param_3)
 * body: 1001b760-1001b802
 */

void __cdecl FUN_1001b760(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1002b2d4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1002b2d0 = 1;
  DAT_1002b2cc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1002d1ec != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1002d1e8 + -4), DAT_1002d1ec <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1002d1ec <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1002501c,(undefined4 *)&DAT_10025024);
  }
  __initterm((undefined4 *)&DAT_10025028,(undefined4 *)&DAT_1002502c);
  if (param_3 == 0) {
    DAT_1002b2d4 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


