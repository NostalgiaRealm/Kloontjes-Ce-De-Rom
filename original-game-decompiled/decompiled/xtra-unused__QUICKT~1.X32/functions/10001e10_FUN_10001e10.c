
/* ==== FUN_10001e10 @ 10001e10 ==== 
 * signature: undefined __cdecl FUN_10001e10(UINT param_1, int param_2, int param_3)
 * body: 10001e10-10001ebc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10001ebd-10001ec0
 */

void __cdecl FUN_10001e10(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10001ed0();
  if (DAT_100051f8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100051f4 = 1;
  DAT_100051f0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10006c1c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10006c18 + -4), DAT_10006c1c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10006c1c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10005014,(undefined4 *)&DAT_1000501c);
  }
  __initterm((undefined4 *)&DAT_10005020,(undefined4 *)&DAT_10005024);
  if (param_3 != 0) {
    FUN_10001ee0();
    return;
  }
  DAT_100051f8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


