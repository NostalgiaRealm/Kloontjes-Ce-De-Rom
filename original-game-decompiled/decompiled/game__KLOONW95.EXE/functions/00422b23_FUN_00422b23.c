
/* ==== FUN_00422b23 @ 00422b23 ==== 
 * signature: undefined4 __stdcall FUN_00422b23(int * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00422b23-00422b64
 */

undefined4 FUN_00422b23(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = (**(code **)(*param_1 + 0x10))(param_1,param_3,param_4);
  }
  else if (param_2 == 1) {
    local_8 = (**(code **)(*param_1 + 0x10))(param_1,param_3,param_4);
  }
  return local_8;
}


