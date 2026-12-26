
/* ==== FUN_1001c814 @ 1001c814 ==== 
 * signature: int __cdecl FUN_1001c814(int * param_1, undefined4 param_2, int param_3, undefined4 * param_4, int * param_5)
 * body: 1001c814-1001c861
 */

int __cdecl
FUN_1001c814(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = (int *)0x0;
  local_14 = param_5;
  local_8 = 0;
  if (param_1[3] == 0) {
    FUN_10006d90();
    iVar1 = thunk_FUN_1001c9cd();
    return iVar1;
  }
  if (*param_1 == 0) {
    FUN_10006d90();
    iVar1 = thunk_FUN_1001c9cd();
    return iVar1;
  }
  if (param_5 == (int *)0x0) {
    iVar1 = FUN_10019f77((int)param_1,&local_14);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001c9cd();
      return iVar1;
    }
    local_8 = 1;
  }
  iVar1 = (**(code **)(*local_14 + 0x28))(local_14,*param_4,&local_10);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001c9cd();
    return iVar1;
  }
  if (param_4[1] == 0) {
    iVar1 = (**(code **)(*local_10 + 0x24))(local_10,param_4 + 1);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1001c9cd();
      return iVar1;
    }
    if (param_4[1] == 0) {
      iVar1 = thunk_FUN_1001c9cd();
      return iVar1;
    }
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,param_2,&local_c);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001c9cd();
    return iVar1;
  }
  iVar1 = (**(code **)(*local_10 + 0x38))(local_10,param_4[1],local_c);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_1001c9cd();
    return iVar1;
  }
  if (param_3 != 0) {
    (**(code **)(*local_10 + 0x34))(local_10,param_4[1],param_3);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if ((local_8 != 0) && (local_14 != (int *)0x0)) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  iVar1 = FUN_1001ca33();
  return iVar1;
}


