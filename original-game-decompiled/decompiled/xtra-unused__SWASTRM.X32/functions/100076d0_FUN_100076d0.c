
/* ==== FUN_100076d0 @ 100076d0 ==== 
 * signature: undefined __cdecl FUN_100076d0(UINT param_1, int param_2, int param_3)
 * body: 100076d0-1000777c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000777d-10007780
 */

void __cdecl FUN_100076d0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FUN_10007790();
  if (DAT_1000f938 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_1000f934 = 1;
  DAT_1000f930 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001254c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10012548 + -4), DAT_1001254c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001254c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1000f014,(undefined4 *)&DAT_1000f01c);
  }
  __initterm((undefined4 *)&DAT_1000f020,(undefined4 *)&DAT_1000f024);
  if (param_3 != 0) {
    FUN_100077a0();
    return;
  }
  DAT_1000f938 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


