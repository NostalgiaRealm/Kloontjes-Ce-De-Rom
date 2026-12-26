
/* ==== FUN_1000e280 @ 1000e280 ==== 
 * signature: undefined __cdecl FUN_1000e280(UINT param_1, int param_2, int param_3)
 * body: 1000e280-1000e32c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e32d-1000e330
 */

void __cdecl FUN_1000e280(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000e340();
  if (DAT_10018f78 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10018f74 = 1;
  DAT_10018f70 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001bbcc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001bbc8 + -4), DAT_1001bbcc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001bbcc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001801c,(undefined4 *)&DAT_10018024);
  }
  __initterm((undefined4 *)&DAT_10018028,(undefined4 *)&DAT_1001802c);
  if (param_3 != 0) {
    FUN_1000e350();
    return;
  }
  DAT_10018f78 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


