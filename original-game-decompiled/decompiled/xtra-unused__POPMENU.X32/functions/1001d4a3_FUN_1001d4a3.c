
/* ==== FUN_1001d4a3 @ 1001d4a3 ==== 
 * signature: int __cdecl FUN_1001d4a3(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1001d4a3-1001d4e3;1001d4e9-1001d50e;1001d514-1001d545
 */

int __cdecl FUN_1001d4a3(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_18 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_3,&local_8);
  if ((local_18 == 0) &&
     (local_18 = (**(code **)(*param_2 + 0xc))(param_2,local_8,local_14), local_18 == 0)) {
    local_c = FUN_1001343e(param_1,local_14);
  }
  *param_4 = local_c;
  return local_18;
}


