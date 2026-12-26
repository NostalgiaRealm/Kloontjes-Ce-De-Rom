
/* ==== FUN_1518_0792 @ 1518:0792 ==== 
 * signature: undefined __stdcall16far FUN_1518_0792(char param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1518:0792-1518:07cf
 */

void __stdcall16far FUN_1518_0792(char param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  lVar1 = FUN_15f8_a14c((undefined4 *)CONCAT22(param_3,param_2));
  if (lVar1 != 0) {
    FUN_1608_4394(param_1,8,
                  (ulong *)CONCAT22((int)((ulong)lVar1 >> 0x10),(ulong *)((int)lVar1 + 0x20)));
    FUN_1220_0596(9,*param_2);
  }
  return;
}


