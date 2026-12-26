
/* ==== FUN_15d8_b1d2 @ 15d8:b1d2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_b1d2(long * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 15d8:b1d2-15d8:b1e6;15d8:b1e8-15d8:b1fe
 */

undefined4 __stdcall16far FUN_15d8_b1d2(long *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (DAT_1628_03e0 == 0) {
    return 0x80040014;
  }
  uVar1 = FUN_15d8_b200(0,param_1,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10));
  return CONCAT22(in_DX,uVar1);
}


