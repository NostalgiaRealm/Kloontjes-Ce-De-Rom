
/* ==== FUN_10033110 @ 10033110 ==== 
 * signature: undefined __cdecl FUN_10033110(UINT param_1, int param_2, int param_3)
 * body: 10033110-10033199
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1003319a-1003319c
 */

void __cdecl FUN_10033110(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_100331a0();
  DAT_10042808 = 1;
  DAT_10042804 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100449d8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100449d4 + -4), DAT_100449d8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100449d8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1003e01c,(undefined4 *)&DAT_1003e024);
  }
  __initterm((undefined4 *)&DAT_1003e028,(undefined4 *)&DAT_1003e02c);
  if (param_3 != 0) {
    FUN_100331b0();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


