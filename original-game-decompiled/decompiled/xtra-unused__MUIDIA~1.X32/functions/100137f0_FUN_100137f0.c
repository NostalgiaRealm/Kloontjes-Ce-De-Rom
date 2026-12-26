
/* ==== FUN_100137f0 @ 100137f0 ==== 
 * signature: int __stdcall FUN_100137f0(int param_1, undefined4 * param_2)
 * body: 100137f0-10013b4e
 */

int FUN_100137f0(int param_1,undefined4 *param_2)

{
  DWORD DVar1;
  ushort uVar2;
  undefined4 *puVar3;
  BITMAPINFOHEADER *pbmi;
  HBITMAP pHVar4;
  BOOL BVar5;
  int iVar6;
  HGLOBAL *ppvVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_e94 [396];
  undefined1 local_d08 [396];
  undefined1 local_b7c [396];
  undefined1 local_9f0 [396];
  undefined1 local_864 [396];
  undefined1 local_6d8 [396];
  undefined1 local_54c [792];
  undefined1 local_234 [396];
  HGLOBAL local_a8 [6];
  undefined1 local_90 [8];
  undefined4 local_88 [2];
  undefined **local_80;
  int *local_7c;
  undefined **local_78;
  int *local_74 [18];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  HDC local_20;
  int *local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013b84;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffff160;
  local_18 = 0;
  local_1c = (int *)0x0;
  local_20 = (HDC)0x0;
  local_78 = &PTR_FUN_10020830;
  local_74[0] = (int *)0x0;
  puVar3 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar3)(puVar3,&DAT_10020248,local_74);
  if (local_74[0] == (int *)0x0) {
    FUN_100175c0(local_e94,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_e94,&DAT_100220b8);
  }
  local_8 = 0;
  local_80 = &PTR_FUN_10020b54;
  local_7c = (int *)0x0;
  puVar3 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar3)(puVar3,&DAT_100205d8,&local_7c);
  if (local_7c == (int *)0x0) {
    FUN_100175c0(local_d08,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_d08,&DAT_100220b8);
  }
  local_8 = local_8 & 0xffffff00;
  ppvVar7 = local_a8;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppvVar7 = (HGLOBAL)0x0;
    ppvVar7 = ppvVar7 + 1;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  (**(code **)(*local_74[0] + 0x28))(local_74[0],param_1 + 4,&local_2c);
  if (local_2c != 0xb) {
    FUN_10017f30(local_b7c,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_b7c,&DAT_10022248);
  }
  local_18 = (**(code **)(*local_7c + 0xc))(local_7c,param_1 + 4,local_90);
  if (local_18 != 0) {
    FUN_10017f30(local_9f0,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_9f0,&DAT_10022248);
  }
  puVar3 = FUN_10008850(local_88);
  local_8._0_1_ = 3;
  local_18 = (**(code **)(*(int *)puVar3[1] + 0x44))((int *)puVar3[1],local_90,&local_1c);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_10013b4f();
  if (local_18 != 0) {
    FUN_10017f30(local_864,(char *)0x0,(char *)0x0,0,0x800407d2);
    __CxxThrowException_8(local_864,&DAT_10022248);
  }
  (**(code **)(*local_74[0] + 0x20))(local_74[0],s_Image_1002b0b8,&local_24);
  (**(code **)(*local_74[0] + 0x20))(local_74[0],s_winDIB_1002b0b0,&local_28);
  local_18 = (**(code **)(*local_7c + 0x14))(local_7c,local_24,local_28,0,0,0,local_a8);
  if (local_18 != 0) {
    FUN_10017f30(local_6d8,(char *)0x0,(char *)0x0,0,local_18);
    __CxxThrowException_8(local_6d8,&DAT_10022248);
  }
  local_18 = (**(code **)(*local_1c + 0x14))(local_1c,local_a8);
  if (local_18 != 0) {
    FUN_10017f30(local_54c,(char *)0x0,(char *)0x0,0,local_18);
    __CxxThrowException_8(local_54c,&DAT_10022248);
  }
  if (local_a8[2] == (HGLOBAL)0x0) {
    local_18 = -0x7ffbf82e;
  }
  else {
    pbmi = GlobalLock(local_a8[2]);
    uVar2 = FUN_10013ba0((int *)pbmi);
    DVar1 = pbmi->biSize;
    local_20 = GetDC((HWND)0x0);
    if (local_20 == (HDC)0x0) {
      FUN_10017f30(local_234,(char *)0x0,(char *)0x0,0,0x800407d2);
      __CxxThrowException_8(local_234,&DAT_10022248);
    }
    pHVar4 = CreateDIBitmap(local_20,pbmi,4,(void *)((int)&pbmi->biSize + uVar2 + DVar1),
                            (BITMAPINFO *)pbmi,0);
    *param_2 = pHVar4;
  }
  local_8 = 1;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
    if (local_a8[2] != (HGLOBAL)0x0) {
      BVar5 = GlobalUnlock(local_a8[2]);
      if (BVar5 == 0) {
        GlobalFree(local_a8[2]);
      }
    }
    if (local_20 != (HDC)0x0) {
      ReleaseDC((HWND)0x0,local_20);
    }
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10013b7c();
  local_8 = 0xffffffff;
  FUN_10013b8e();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


