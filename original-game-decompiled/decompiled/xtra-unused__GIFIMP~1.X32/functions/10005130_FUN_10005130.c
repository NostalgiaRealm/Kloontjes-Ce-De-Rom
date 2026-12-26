
/* ==== FUN_10005130 @ 10005130 ==== 
 * signature: undefined __cdecl FUN_10005130(UINT param_1, int param_2, int param_3)
 * body: 10005130-100051d2
 */

void __cdecl FUN_10005130(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1000f454 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f450 = 1;
  DAT_1000f44c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10011478 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10011474 + -4), DAT_10011478 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10011478 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f01c,(undefined4 *)&DAT_1000f024);
  }
  __initterm((undefined4 *)&DAT_1000f028,(undefined4 *)&DAT_1000f02c);
  if (param_3 == 0) {
    DAT_1000f454 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


