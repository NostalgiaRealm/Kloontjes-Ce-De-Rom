
/* ==== FUN_1000f2e0 @ 1000f2e0 ==== 
 * signature: undefined __cdecl FUN_1000f2e0(UINT param_1, int param_2, int param_3)
 * body: 1000f2e0-1000f382
 */

void __cdecl FUN_1000f2e0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10015278 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10015274 = 1;
  DAT_10015270 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10015dc8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10015dc4 + -4), DAT_10015dc8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10015dc8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10014010,(undefined4 *)&DAT_10014014);
  }
  __initterm((undefined4 *)&DAT_10014018,(undefined4 *)&DAT_1001401c);
  if (param_3 == 0) {
    DAT_10015278 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


