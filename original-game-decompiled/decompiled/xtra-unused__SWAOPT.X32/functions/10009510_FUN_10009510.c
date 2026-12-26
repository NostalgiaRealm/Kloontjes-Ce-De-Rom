
/* ==== FUN_10009510 @ 10009510 ==== 
 * signature: int __stdcall FUN_10009510(undefined4 param_1, undefined4 param_2)
 * body: 10009510-1000964d
 */

int FUN_10009510(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [392];
  int local_20;
  undefined4 local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009656;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_10016128);
  }
  local_8 = 0;
  local_20 = (**(code **)(*local_14 + 0x20))(local_14,s_Integer_1001832c,&local_1c);
  local_8 = 0xffffffff;
  FUN_10009660();
  if (local_20 == 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a8,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a8,&DAT_10016128);
    }
    local_8 = 1;
    local_20 = (**(code **)(*local_14 + 0x14))(local_14,local_1c,1,param_1,param_2);
    local_8 = 0xffffffff;
    FUN_1000964e();
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


