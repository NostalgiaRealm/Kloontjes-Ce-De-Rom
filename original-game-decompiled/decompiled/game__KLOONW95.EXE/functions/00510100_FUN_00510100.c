
/* ==== FUN_00510100 @ 00510100 ==== 
 * signature: undefined __cdecl FUN_00510100(UINT param_1, int param_2, int param_3)
 * body: 00510100-005101a2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00510100(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0052bb88 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0052bb84 = 1;
  DAT_0052bb80 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0053856c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00538568 + -4), DAT_0053856c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0053856c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0052701c,(undefined4 *)&DAT_00527024);
  }
  __initterm((undefined4 *)&DAT_00527028,(undefined4 *)&DAT_0052702c);
  if (param_3 == 0) {
    DAT_0052bb88 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


