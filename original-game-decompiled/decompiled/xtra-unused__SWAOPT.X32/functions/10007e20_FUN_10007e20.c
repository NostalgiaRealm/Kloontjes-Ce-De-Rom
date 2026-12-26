
/* ==== FUN_10007e20 @ 10007e20 ==== 
 * signature: int __stdcall FUN_10007e20(int param_1)
 * body: 10007e20-10008099
 */

int FUN_10007e20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_36c [388];
  undefined **local_1e8;
  int *local_1e4;
  undefined1 local_1e0 [388];
  undefined4 local_5c;
  int local_58;
  undefined1 local_54 [28];
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100080ad;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_100056e0();
  if (iVar1 == 0) {
    FUN_100049c0(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2aa,0x80040001);
    __CxxThrowException_8(local_1e0,&DAT_10016dc0);
  }
  local_1e4 = (int *)FUN_10007aa0(param_1);
  if (local_1e4 != (int *)0x0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10014028;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1e0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_8 = 0;
    local_58 = (**(code **)(*local_14 + 0x20))(local_14,s_deleteAt_100182f0,&local_20);
    local_8 = 0xffffffff;
    FUN_100080b7();
    if (local_58 != 0) {
      FUN_10004640(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2b6,local_58);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    puVar2 = (undefined4 *)FUN_10008580(local_1c,&local_5c);
    local_38 = *puVar2;
    local_34 = puVar2[1];
    FUN_10008270(local_54,local_30,0);
    local_8 = 1;
    iVar1 = FUN_10008c10(local_1e4);
    if (iVar1 != 0) {
      FUN_10004640(local_1e0,(char *)0x0,s____source_MMList_cpp_100182ac,0x2bf,iVar1);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_1e4 = (int *)0x0;
    local_1e8 = &PTR_FUN_1001503c;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014550,&local_1e4);
    if (local_1e4 == (int *)0x0) {
      FUN_10004640(local_1e0,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_58 = (**(code **)(*local_1e4 + 0x14))(local_1e4,local_20,2,&local_38,&local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_1000809a();
    if (local_58 != 0) {
      FUN_10004640(local_36c,(char *)0x0,s____source_MMList_cpp_100182ac,0x2c4,local_58);
      __CxxThrowException_8(local_36c,&DAT_10016128);
    }
    local_8 = 0xffffffff;
    FUN_100080a5();
  }
  *unaff_FS_OFFSET = local_10;
  return local_58;
}


