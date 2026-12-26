
/* ==== FUN_10005420 @ 10005420 ==== 
 * signature: undefined __cdecl FUN_10005420(UINT param_1, int param_2, int param_3)
 * body: 10005420-100054cc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 100054cd-100054d0
 */

void __cdecl FUN_10005420(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_100054e0();
  if (DAT_10019ad0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10019acc = 1;
  DAT_10019ac8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001e4bc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001e4b8 + -4), DAT_1001e4bc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001e4bc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_100190f8,(undefined4 *)&DAT_10019100);
  }
  __initterm((undefined4 *)&DAT_10019104,(undefined4 *)&DAT_10019108);
  if (param_3 != 0) {
    FUN_100054f0();
    return;
  }
  DAT_10019ad0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


