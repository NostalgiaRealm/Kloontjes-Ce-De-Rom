
/* ==== FUN_10008e20 @ 10008e20 ==== 
 * signature: undefined __cdecl FUN_10008e20(UINT param_1, int param_2, int param_3)
 * body: 10008e20-10008ecc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008ecd-10008ed0
 */

void __cdecl FUN_10008e20(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10008ee0();
  if (DAT_100162c8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100162c4 = 1;
  DAT_100162c0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100191fc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100191ec + -4), DAT_100191fc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100191fc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10015514,(undefined4 *)&DAT_1001571c);
  }
  __initterm((undefined4 *)&DAT_10015820,(undefined4 *)&DAT_10015924);
  if (param_3 != 0) {
    FUN_10008ef0();
    return;
  }
  DAT_100162c8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


