
/* ==== FUN_0041efc6 @ 0041efc6 ==== 
 * signature: undefined __stdcall FUN_0041efc6(undefined4 param_1, int * param_2)
 * body: 0041efc6-0041effc
 */

void FUN_0041efc6(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined2 local_c;
  
  local_c = (short)*(undefined4 *)*param_2;
  uVar1 = FUN_0046b65c(param_2,param_1._2_2_ + (short)((uint)*(undefined4 *)*param_2 >> 0x10),
                       (short)param_1 + local_c);
  FUN_0046b496(param_2,(short)uVar1);
  return;
}


