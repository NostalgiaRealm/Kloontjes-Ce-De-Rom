
/* ==== FUN_10008c10 @ 10008c10 ==== 
 * signature: int __stdcall FUN_10008c10(undefined4 param_1)
 * body: 10008c10-10008cd3
 */

int FUN_10008c10(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1b0 [392];
  int local_28;
  undefined4 local_24 [2];
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008cd4;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10014028;
  puVar1 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_10004640(local_1b0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1b0,&DAT_10016128);
  }
  local_8 = 0;
  local_28 = (**(code **)(*local_14 + 0x58))(local_14,param_1,local_24);
  local_8 = 0xffffffff;
  FUN_10008cde();
  if (local_28 == 0) {
    FUN_10008420(local_1c,local_24);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


