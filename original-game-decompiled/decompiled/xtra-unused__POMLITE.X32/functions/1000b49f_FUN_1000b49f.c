
/* ==== FUN_1000b49f @ 1000b49f ==== 
 * signature: undefined4 __cdecl FUN_1000b49f(int param_1, undefined4 param_2, undefined * param_3, int param_4)
 * body: 1000b49f-1000b4f2
 */

undefined4 __cdecl FUN_1000b49f(int param_1,undefined4 param_2,undefined *param_3,int param_4)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  int local_18;
  code *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = param_2;
  local_c = param_1;
  local_14 = FUN_1000b4f3;
  local_8 = param_4 + 1;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_18;
  uVar1 = FUN_1000b3aa(param_3,param_1);
  *unaff_FS_OFFSET = local_18;
  return uVar1;
}


