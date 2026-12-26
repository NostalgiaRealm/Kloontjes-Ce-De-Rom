
/* ==== FUN_15d8_af02 @ 15d8:af02 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_af02(ulong * param_1, undefined4 * param_2, long param_3)
 * body: 15d8:af02-15d8:af34;15d8:af36-15d8:af3f
 */

undefined4 __stdcall16far FUN_15d8_af02(ulong *param_1,undefined4 *param_2,long param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (DAT_1628_03e0 == 0) {
    uVar1 = 0x14;
  }
  else {
    if (param_3 == 1) {
      uVar1 = FUN_15d8_af72(1,(ulong *)param_1,(int)((ulong)param_1 >> 0x10),0,param_2,0x162025f6);
      return CONCAT22(in_DX,uVar1);
    }
    uVar1 = 0xbc8;
  }
  return CONCAT22(0x8004,uVar1);
}


