
/* ==== FUN_15d8_b198 @ 15d8:b198 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_b198(undefined4 * param_1, long param_2)
 * body: 15d8:b198-15d8:b1c6;15d8:b1c8-15d8:b1d1
 */

undefined4 __stdcall16far FUN_15d8_b198(undefined4 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (DAT_1628_03e0 == 0) {
    uVar1 = 0x14;
  }
  else {
    if (param_2 == 1) {
      uVar1 = FUN_15d8_b200(1,(long *)0x0,param_1,0x25f6,0x1620);
      return CONCAT22(in_DX,uVar1);
    }
    uVar1 = 0xbc8;
  }
  return CONCAT22(0x8004,uVar1);
}


