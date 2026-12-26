
/* ==== FUN_0041ef7f @ 0041ef7f ==== 
 * signature: undefined4 __stdcall FUN_0041ef7f(short param_1, int * param_2)
 * body: 0041ef7f-0041efc5
 */

undefined4 FUN_0041ef7f(short param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 local_c;
  undefined4 local_8;
  
  sVar1 = FUN_0046b532(param_2,param_1);
  uVar2 = FUN_004ef216(sVar1,param_2);
  local_c = (short)uVar2;
  local_14 = (short)*(undefined4 *)*param_2;
  uStack_12 = (short)((uint)*(undefined4 *)*param_2 >> 0x10);
  local_8._2_2_ = (short)((uint)uVar2 >> 0x10);
  local_8 = CONCAT22(local_8._2_2_ - uStack_12,(local_c - local_14) + -1);
  return local_8;
}


