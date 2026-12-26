
/* ==== FUN_1001a128 @ 1001a128 ==== 
 * signature: undefined4 __cdecl FUN_1001a128(int * param_1, int * param_2)
 * body: 1001a128-1001a167;1001a16d-1001a198;1001a19e-1001a1e7
 */

undefined4 __cdecl FUN_1001a128(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_1001a7e1((int)param_1,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_1001a8bf(param_1,local_8,param_2,&local_c);
    if (iVar1 == 0) {
      if (local_c == 1) {
        local_10 = 0;
      }
      else {
        local_10 = 1;
      }
    }
    else {
      local_10 = 0;
    }
  }
  else {
    local_10 = 0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_10;
}


