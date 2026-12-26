
/* ==== FUN_1001e731 @ 1001e731 ==== 
 * signature: int __cdecl FUN_1001e731(undefined4 * param_1, undefined4 param_2)
 * body: 1001e731-1001e7c6;1001e7cc-1001e7ee;1001e7f4-1001e835;1001e83b-1001e86e;1001e874-1001e899
 */

int __cdecl FUN_1001e731(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_14 = (int *)0x0;
  if (param_1[6] == 0) {
    if (param_1[5] == 0) {
      if (param_1[3] == 0) {
        FUN_10006d90();
      }
      else {
        iVar1 = (**(code **)(*(int *)param_1[3] + 0x1c))(param_1[3],&local_8);
        if (iVar1 == 0) {
          local_10 = 1;
          while ((local_10 <= local_8 &&
                 (iVar1 = (**(code **)(*(int *)param_1[3] + 0x20))(param_1[3],local_10,&local_14),
                 iVar1 == 0))) {
            local_c = FUN_1001e89a((int *)*param_1,local_14,param_2);
            (**(code **)(*local_14 + 8))(local_14);
            if (local_c != 0) {
              return local_c;
            }
            local_10 = local_10 + 1;
          }
        }
      }
    }
    else {
      local_c = FUN_1001e89a((int *)*param_1,(int *)param_1[5],param_2);
    }
  }
  else {
    local_c = FUN_1001e96c((int *)*param_1,(int *)param_1[6],param_2);
  }
  return local_c;
}


