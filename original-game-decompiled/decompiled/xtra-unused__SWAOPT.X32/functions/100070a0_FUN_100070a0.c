
/* ==== FUN_100070a0 @ 100070a0 ==== 
 * signature: undefined __fastcall FUN_100070a0(undefined4 * param_1)
 * body: 100070a0-1000714b
 */

void __fastcall FUN_100070a0(undefined4 *param_1)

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
  pcStack_c = FUN_1000714c;
  *unaff_FS_OFFSET = &local_10;
  param_1[1] = 0;
  if (*(char *)(param_1 + 2) != '\0') {
    local_18 = &PTR_FUN_10014028;
    local_14 = (int *)0x0;
    puVar1 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar1)(puVar1,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1a4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1a4,&DAT_10016128);
    }
    local_8 = 0;
    (**(code **)(*local_14 + 0x30))(local_14,*param_1);
    local_8 = 0xffffffff;
    FUN_10007156();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


