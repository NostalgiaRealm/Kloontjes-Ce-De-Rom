
/* ==== FUN_10009bf0 @ 10009bf0 ==== 
 * signature: undefined __stdcall FUN_10009bf0(undefined4 param_1, undefined4 param_2)
 * body: 10009bf0-10009cc1
 */

void FUN_10009bf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a4 [396];
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009cc2;
  *unaff_FS_OFFSET = &local_10;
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
  iVar2 = (**(code **)(*local_14 + 0x20))(local_14,param_1,param_2);
  if (iVar2 != 0) {
    FUN_10004640(local_1a4,(char *)0x0,s____source_MSymCnvt_cpp_10018378,0x79,iVar2);
    __CxxThrowException_8(local_1a4,&DAT_10016128);
  }
  local_8 = 0xffffffff;
  FUN_10009ccc();
  *unaff_FS_OFFSET = local_10;
  return;
}


