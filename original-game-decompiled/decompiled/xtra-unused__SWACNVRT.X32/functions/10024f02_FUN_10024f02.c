
/* ==== FUN_10024f02 @ 10024f02 ==== 
 * signature: undefined __cdecl FUN_10024f02(UINT param_1, int param_2, int param_3)
 * body: 10024f02-10024f80
 */

void __cdecl FUN_10024f02(UINT param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  DAT_1008cd50 = 1;
  DAT_1008cd4c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10075c6c != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10075c68 + -4), DAT_10075c6c <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10075c6c <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1008e39c,(undefined4 *)&DAT_1008e3a4);
  }
  __initterm((undefined4 *)&DAT_1008e3a8,(undefined4 *)&DAT_1008e3ac);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


