
/* ==== FUN_100092c0 @ 100092c0 ==== 
 * signature: undefined __fastcall FUN_100092c0(int param_1)
 * body: 100092c0-1000938e
 */

void __fastcall FUN_100092c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000938f;
  *unaff_FS_OFFSET = &local_10;
  if (*(int *)(param_1 + 0xc) != 0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    if (*(char *)(param_1 + 0x10) == '\0') {
      (**(code **)(*local_14 + 0x4c))(local_14,*(undefined4 *)(param_1 + 8));
    }
    else {
      (**(code **)(*local_14 + 0x4c))(local_14,param_1 + 0x12);
      (**(code **)(*local_14 + 0x30))(local_14,param_1 + 0x12);
    }
    local_8 = 0xffffffff;
    FUN_10009399();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


