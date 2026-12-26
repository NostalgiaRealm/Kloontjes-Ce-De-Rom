
/* ==== FUN_10003480 @ 10003480 ==== 
 * signature: undefined __cdecl FUN_10003480(UINT param_1, int param_2, int param_3)
 * body: 10003480-1000352c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000352d-10003530
 */

void __cdecl FUN_10003480(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10003540();
  if (DAT_10007214 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10007210 = 1;
  DAT_1000720c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10008c4c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10008c48 + -4), DAT_10008c4c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10008c4c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000701c,(undefined4 *)&DAT_10007024);
  }
  __initterm((undefined4 *)&DAT_10007028,(undefined4 *)&DAT_1000702c);
  if (param_3 != 0) {
    FUN_10003550();
    return;
  }
  DAT_10007214 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


