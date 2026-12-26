
/* ==== FUN_10016cd1 @ 10016cd1 ==== 
 * signature: undefined __cdecl FUN_10016cd1(UINT param_1, int param_2, int param_3)
 * body: 10016cd1-10016d5b
 */

void __cdecl FUN_10016cd1(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_10016d5c();
  DAT_10035b6c = 1;
  DAT_10035b68 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1002d914 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1002d910 + -4), DAT_1002d914 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1002d914 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10036ecc,(undefined4 *)&DAT_10036ed4);
  }
  __initterm((undefined4 *)&DAT_10036ed8,(undefined4 *)&DAT_10036edc);
  if (param_3 != 0) {
    FUN_10016d67();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


