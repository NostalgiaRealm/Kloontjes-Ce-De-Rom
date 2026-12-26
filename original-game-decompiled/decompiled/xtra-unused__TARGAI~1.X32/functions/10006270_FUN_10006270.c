
/* ==== FUN_10006270 @ 10006270 ==== 
 * signature: undefined __cdecl FUN_10006270(UINT param_1, int param_2, int param_3)
 * body: 10006270-10006312
 */

void __cdecl FUN_10006270(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10009268 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10009264 = 1;
  DAT_10009260 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100098bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100098b8 + -4), DAT_100098bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100098bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10009018,(undefined4 *)&DAT_1000901c);
  }
  __initterm((undefined4 *)&DAT_10009020,(undefined4 *)&DAT_10009024);
  if (param_3 == 0) {
    DAT_10009268 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


