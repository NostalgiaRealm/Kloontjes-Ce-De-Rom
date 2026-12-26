
/* ==== FUN_10007aa0 @ 10007aa0 ==== 
 * signature: int __stdcall FUN_10007aa0(int param_1)
 * body: 10007aa0-10007d86
 */

int FUN_10007aa0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1f4 [388];
  undefined4 local_70;
  int local_6c;
  undefined1 local_68 [28];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24;
  int *local_20;
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007d97;
  *unaff_FS_OFFSET = &local_10;
  local_2c = 0;
  local_28 = 0;
  local_3c = 0;
  local_38 = 0;
  local_1c = 0;
  local_14 = (int *)FUN_100056e0();
  if (local_14 == (int *)0x0) {
    FUN_100049c0(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x266,0x80040001);
    __CxxThrowException_8(local_1f4,&DAT_10016dc0);
  }
  local_20 = (int *)0x0;
  local_24 = &PTR_FUN_10014028;
  puVar2 = (undefined4 *)FUN_10005730();
  (**(code **)*puVar2)(puVar2,&DAT_10014230,&local_20);
  if (local_20 == (int *)0x0) {
    FUN_10004640(local_1f4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                 0x9b,0x80040014);
    __CxxThrowException_8(local_1f4,&DAT_10016128);
  }
  local_8 = 0;
  local_6c = (**(code **)(*local_20 + 0x20))(local_20,s_getPos_100182e8,&local_30);
  local_8 = 0xffffffff;
  FUN_10007da1();
  if (local_6c != 0) {
    FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x26b,local_6c);
    __CxxThrowException_8(local_1f4,&DAT_10016128);
  }
  puVar2 = (undefined4 *)FUN_10008580(local_34,&local_70);
  local_4c = *puVar2;
  local_48 = puVar2[1];
  cVar1 = FUN_1000adf0(&local_4c,&local_3c);
  if (cVar1 == '\0') {
    iVar3 = FUN_10009af0(local_14,param_1,local_44);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x276,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    FUN_10008270(local_68,&local_2c,0);
    local_8 = 1;
    iVar3 = FUN_10008c10(local_1c);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x27c,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_1001503c;
    puVar2 = (undefined4 *)FUN_10005730();
    (**(code **)*puVar2)(puVar2,&DAT_10014550,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_10004640(local_1f4,s_Interface_Missing__10018030,s__________includes_MuiHelpr_h_100181c8,
                   0x9b,0x80040014);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_8._0_1_ = 2;
    local_6c = (**(code **)(*local_14 + 0x14))(local_14,local_30,2,&local_4c,&local_2c);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_10007d87();
    if (local_6c != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x281,local_6c);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    iVar3 = FUN_10008cf0(local_68,&local_1c);
    if (iVar3 != 0) {
      FUN_10004640(local_1f4,(char *)0x0,s____source_MMList_cpp_100182ac,0x285,iVar3);
      __CxxThrowException_8(local_1f4,&DAT_10016128);
    }
    local_8 = 0xffffffff;
    local_6c = local_1c;
    FUN_10007d8f();
  }
  else {
    local_6c = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return local_6c;
}


