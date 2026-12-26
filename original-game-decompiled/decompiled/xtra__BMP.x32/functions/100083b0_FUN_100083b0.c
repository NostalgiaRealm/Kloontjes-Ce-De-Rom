
/* ==== FUN_100083b0 @ 100083b0 ==== 
 * signature: undefined __cdecl FUN_100083b0(UINT param_1, int param_2, int param_3)
 * body: 100083b0-10008452
 */

void __cdecl FUN_100083b0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_1000b258 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000b254 = 1;
  DAT_1000b250 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1000b89c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1000b898 + -4), DAT_1000b89c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1000b89c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000b018,(undefined4 *)&DAT_1000b01c);
  }
  __initterm((undefined4 *)&DAT_1000b020,(undefined4 *)&DAT_1000b024);
  if (param_3 == 0) {
    DAT_1000b258 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


