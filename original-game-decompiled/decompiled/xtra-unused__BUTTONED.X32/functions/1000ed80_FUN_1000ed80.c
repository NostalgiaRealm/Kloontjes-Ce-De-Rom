
/* ==== FUN_1000ed80 @ 1000ed80 ==== 
 * signature: undefined __cdecl FUN_1000ed80(UINT param_1, int param_2, int param_3)
 * body: 1000ed80-1000ee2c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000ee2d-1000ee30
 */

void __cdecl FUN_1000ed80(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_1000ee40();
  if (DAT_10024db0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10024dac = 1;
  DAT_10024da8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10029bac != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10029ba8 + -4), DAT_10029bac <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10029bac <= puVar1);
    }
    __initterm((undefined4 *)&DAT_100240dc,(undefined4 *)&DAT_100240e4);
  }
  __initterm((undefined4 *)&DAT_100240e8,(undefined4 *)&DAT_100240ec);
  if (param_3 != 0) {
    FUN_1000ee50();
    return;
  }
  DAT_10024db0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


