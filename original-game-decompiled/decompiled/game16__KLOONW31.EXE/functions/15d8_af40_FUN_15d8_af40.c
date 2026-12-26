
/* ==== FUN_15d8_af40 @ 15d8:af40 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_af40(undefined4 param_1, ulong * param_2, undefined4 * param_3, ulong param_4)
 * body: 15d8:af40-15d8:af54;15d8:af56-15d8:af70
 */

undefined4 __stdcall16far
FUN_15d8_af40(undefined4 param_1,ulong *param_2,undefined4 *param_3,ulong param_4)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (DAT_1628_03e0 == 0) {
    return 0x80040014;
  }
  uVar1 = FUN_15d8_af72(0,(ulong *)param_2,(int)((ulong)param_2 >> 0x10),param_1,param_3,param_4);
  return CONCAT22(in_DX,uVar1);
}


