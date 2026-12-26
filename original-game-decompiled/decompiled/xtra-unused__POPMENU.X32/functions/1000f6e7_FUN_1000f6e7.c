
/* ==== FUN_1000f6e7 @ 1000f6e7 ==== 
 * signature: int __cdecl FUN_1000f6e7(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000f6e7-1000f736;1000f73c-1000f788
 */

int __cdecl FUN_1000f6e7(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int local_8;
  
  local_8 = (**(code **)(*param_1 + 0x1c))(param_1,param_3,param_2,&DAT_10039860,param_4);
  if (local_8 == 0) {
    local_8 = (**(code **)(*(int *)*param_4 + 0x18))
                        (*param_4,3,&stack0x00000014,0,s_XtraLoadControlOptions_1003f680);
    if (local_8 != 0) {
      FUN_10006d90();
    }
  }
  else {
    FUN_10006d90();
  }
  return local_8;
}


