
/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined __cdecl FUN_10008d10(UINT param_1, int param_2, int param_3)
 * body: 10008d10-10008d99
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10008d9a-10008d9c
 */

void __cdecl FUN_10008d10(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10008da0();
  DAT_10014604 = 1;
  DAT_10014600 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10016d40 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10016d2c + -4), DAT_10016d40 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10016d40 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10011514,(undefined4 *)&DAT_1001171c);
  }
  __initterm((undefined4 *)&DAT_10011820,(undefined4 *)&DAT_10011924);
  if (param_3 != 0) {
    FUN_10008db0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


