
/* ==== FUN_1002b080 @ 1002b080 ==== 
 * signature: undefined __cdecl FUN_1002b080(UINT param_1, int param_2, int param_3)
 * body: 1002b080-1002b12c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1002b12d-1002b130
 */

void __cdecl FUN_1002b080(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1002b140();
  if (DAT_10035fb4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10035fb0 = 1;
  DAT_10035fac = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10038ab8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10038ab4 + -4), DAT_10038ab8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10038ab8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1003501c,(undefined4 *)&DAT_10035024);
  }
  __initterm((undefined4 *)&DAT_10035028,(undefined4 *)&DAT_1003502c);
  if (param_3 != 0) {
    FUN_1002b150();
    return;
  }
  DAT_10035fb4 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


