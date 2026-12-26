
/* ==== FUN_10b0_07d0 @ 10b0:07d0 ==== 
 * signature: undefined2 * __stdcall16far FUN_10b0_07d0(undefined2 * param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 10b0:07d0-10b0:07fa;10b0:07fc-10b0:082a
 */

undefined2 * __stdcall16far
FUN_10b0_07d0(undefined2 *param_1,long param_2,int param_3,undefined4 *param_4)

{
  long *plVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (((uint)param_2 != 0xffff) || (0xffff < param_2)) {
    local_6._2_2_ = FUN_10b0_0d4a((uint)param_2,param_3,param_4);
    if (local_6._2_2_ < 1) {
      plVar1 = FUN_1198_0bd2(&local_6);
      param_2 = *plVar1;
    }
    else {
      param_2 = CONCAT22(param_2._2_2_,local_6._2_2_);
    }
  }
  *param_1 = (uint)param_2;
  param_1[1] = param_2._2_2_;
  return param_1;
}


