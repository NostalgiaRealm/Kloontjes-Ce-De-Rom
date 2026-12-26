
/* ==== FUN_100137de @ 100137de ==== 
 * signature: undefined4 __cdecl FUN_100137de(int param_1, undefined4 param_2, undefined * param_3, int param_4)
 * body: 100137de-10013831
 */

undefined4 __cdecl FUN_100137de(int param_1,undefined4 param_2,undefined *param_3,int param_4)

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
  local_14 = FUN_10013832;
  local_8 = param_4 + 1;
  local_18 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_18;
  uVar1 = FUN_100136e9(param_3,param_1);
  *unaff_FS_OFFSET = local_18;
  return uVar1;
}


