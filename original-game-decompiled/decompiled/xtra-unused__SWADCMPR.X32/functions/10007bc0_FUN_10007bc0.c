
/* ==== FUN_10007bc0 @ 10007bc0 ==== 
 * signature: undefined __cdecl FUN_10007bc0(UINT param_1, int param_2, int param_3)
 * body: 10007bc0-10007c6c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10007c6d-10007c70
 */

void __cdecl FUN_10007bc0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10007c80();
  if (DAT_100144f8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100144f4 = 1;
  DAT_100144f0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10021c7c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10021c78 + -4), DAT_10021c7c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10021c7c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10011014,(undefined4 *)&DAT_1001101c);
  }
  __initterm((undefined4 *)&DAT_10011020,(undefined4 *)&DAT_10011024);
  if (param_3 != 0) {
    FUN_10007c90();
    return;
  }
  DAT_100144f8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


