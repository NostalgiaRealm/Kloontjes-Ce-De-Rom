
/* ==== FUN_1001d257 @ 1001d257 ==== 
 * signature: int __cdecl FUN_1001d257(int * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 1001d257-1001d285;1001d28b-1001d2b5;1001d2bb-1001d2e0;1001d2e6-1001d310;1001d316-1001d37a
 */

int __cdecl FUN_1001d257(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int local_18;
  undefined1 local_14 [8];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_c = (undefined4 *)0x0;
  if (*param_1 == 0) {
    local_18 = -0x1f46;
  }
  else {
    local_18 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_castType_10040a14,&local_8);
    if ((local_18 == 0) &&
       (local_18 = (**(code **)(*param_2 + 0xc))(param_2,local_8,local_14), local_18 == 0)) {
      local_c = (undefined4 *)FUN_1001348a(param_1,local_14,2);
      if (local_c == (undefined4 *)0x0) {
        local_18 = -0x1f46;
      }
      else {
        local_18 = (**(code **)(*(int *)*param_1 + 0x24))(*param_1,*local_c,param_3,param_4 + 1);
      }
    }
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_1002dc20(local_c);
  }
  return local_18;
}


