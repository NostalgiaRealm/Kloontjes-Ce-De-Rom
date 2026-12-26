
/* ==== FUN_1000e4e0 @ 1000e4e0 ==== 
 * signature: undefined __cdecl FUN_1000e4e0(UINT param_1, int param_2, int param_3)
 * body: 1000e4e0-1000e58c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e58d-1000e590
 */

void __cdecl FUN_1000e4e0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000e5a0();
  if (DAT_1001b38c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1001b388 = 1;
  DAT_1001b384 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001e47c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001e46c + -4), DAT_1001e47c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001e47c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001a514,(undefined4 *)&DAT_1001a71c);
  }
  __initterm((undefined4 *)&DAT_1001a820,(undefined4 *)&DAT_1001a924);
  if (param_3 != 0) {
    FUN_1000e5b0();
    return;
  }
  DAT_1001b38c = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


