
/* ==== FUN_10014c60 @ 10014c60 ==== 
 * signature: int __stdcall FUN_10014c60(int param_1)
 * body: 10014c60-10014eb5
 */

int FUN_10014c60(int param_1)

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
  pcStack_c = FUN_10014ec9;
  *unaff_FS_OFFSET = &local_10;
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_100185d0();
  if (iVar1 == 0) {
    FUN_10017860(local_1e0,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1e0,&DAT_10021e98);
  }
  local_1e4 = (int *)FUN_10014960(param_1);
  if (local_1e4 != (int *)0x0) {
    local_14 = (int *)0x0;
    local_18 = &PTR_FUN_10020830;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_14);
    if (local_14 == (int *)0x0) {
      FUN_100175c0(local_1e0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_100220b8);
    }
    local_8 = 0;
    local_58 = (**(code **)(*local_14 + 0x20))(local_14,s_deleteAt_1002b0e8,&local_20);
    local_8 = 0xffffffff;
    FUN_10014ed3();
    if (local_58 != 0) {
      FUN_100175c0(local_1e0,(char *)0x0,(char *)0x0,0,local_58);
      __CxxThrowException_8(local_1e0,&DAT_100220b8);
    }
    puVar2 = (undefined4 *)FUN_10015bc0(local_1c,&local_5c);
    local_38 = *puVar2;
    local_34 = puVar2[1];
    FUN_100158c0(local_54,local_30,0);
    local_8 = 1;
    iVar1 = FUN_10016210(local_1e4);
    if (iVar1 != 0) {
      FUN_100175c0(local_1e0,(char *)0x0,(char *)0x0,0,iVar1);
      __CxxThrowException_8(local_1e0,&DAT_100220b8);
    }
    local_1e4 = (int *)0x0;
    local_1e8 = &PTR_FUN_10020b34;
    puVar2 = (undefined4 *)FUN_10018610();
    (**(code **)*puVar2)(puVar2,&DAT_100205c8,&local_1e4);
    if (local_1e4 == (int *)0x0) {
      FUN_100175c0(local_1e0,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
      __CxxThrowException_8(local_1e0,&DAT_100220b8);
    }
    local_8._0_1_ = 2;
    local_58 = (**(code **)(*local_1e4 + 0x14))(local_1e4,local_20,2,&local_38,&local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_10014eb6();
    if (local_58 != 0) {
      FUN_100175c0(local_36c,(char *)0x0,(char *)0x0,0,local_58);
      __CxxThrowException_8(local_36c,&DAT_100220b8);
    }
    local_8 = 0xffffffff;
    FUN_10014ec1();
  }
  *unaff_FS_OFFSET = local_10;
  return local_58;
}


