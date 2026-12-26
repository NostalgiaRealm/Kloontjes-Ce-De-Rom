
/* ==== FUN_1018_0674 @ 1018:0674 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_0674(undefined2 * param_1, undefined4 * param_2)
 * body: 1018:0674-1018:06ab
 */

undefined2 * __stdcall16far FUN_1018_0674(undefined2 *param_1,undefined4 *param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = *param_2;
  if (*(int *)((int)(undefined4 *)param_2 + 2) < 0) {
    local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
    local_6 = CONCAT22(local_6._2_2_ + 1,0xffff);
  }
  *param_1 = (undefined2)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


