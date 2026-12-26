
/* ==== FUN_1001a051 @ 1001a051 ==== 
 * signature: undefined4 __cdecl FUN_1001a051(int param_1)
 * body: 1001a051-1001a0ad;1001a0b3-1001a0cf;1001a0d5-1001a127
 */

undefined4 __cdecl FUN_1001a051(int param_1)

{
  int iVar1;
  int *local_24;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_c;
  int *local_8;
  
  local_c = 0;
  local_24 = (int *)0x0;
  local_8 = (int *)0x0;
  iVar1 = FUN_1001a7e1(param_1,&local_24);
  if ((((iVar1 == 0) && (local_24 != (int *)0x0)) &&
      (iVar1 = (**(code **)(*local_24 + 0x4c))(local_24,&local_8), iVar1 == 0)) &&
     ((iVar1 = (**(code **)(*local_8 + 0x14))(local_8,local_20), iVar1 == 0 && (local_20[0] == 1))))
  {
    local_c = local_18;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 8))(local_24);
  }
  return local_c;
}


