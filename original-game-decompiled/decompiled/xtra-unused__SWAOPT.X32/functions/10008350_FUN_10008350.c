
/* ==== FUN_10008350 @ 10008350 ==== 
 * signature: undefined __fastcall FUN_10008350(char * param_1)
 * body: 10008350-100083ff
 */

void __fastcall FUN_10008350(char *param_1)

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
  pcStack_c = FUN_10008400;
  *unaff_FS_OFFSET = &local_10;
  FUN_100092c0((int)param_1);
  if (*param_1 != '\0') {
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
    (**(code **)(*local_14 + 0x30))(local_14,*(undefined4 *)(param_1 + 8));
    local_8 = 0xffffffff;
    FUN_1000840a();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


