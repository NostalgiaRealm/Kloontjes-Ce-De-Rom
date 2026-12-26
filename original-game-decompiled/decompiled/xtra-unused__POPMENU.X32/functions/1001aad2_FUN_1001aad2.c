
/* ==== FUN_1001aad2 @ 1001aad2 ==== 
 * signature: int __cdecl FUN_1001aad2(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1001aad2-1001ab0b;1001ab11-1001ab3a;1001ab40-1001ab75;1001ab7b-1001ab96
 */

int __cdecl
FUN_1001aad2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_2,&local_c);
  if ((local_10 == 0) &&
     (local_10 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_3,&local_8), local_10 == 0))
  {
    local_10 = (**(code **)(*(int *)param_1[4] + 0x14))(param_1[4],local_c,local_8,0,0,0,param_4);
  }
  return local_10;
}


