
/* ==== FUN_10011240 @ 10011240 ==== 
 * signature: int __thiscall FUN_10011240(void * this, int param_1)
 * body: 10011240-100115d4;100115ed-100116c4
 */

int __thiscall FUN_10011240(void *this,int param_1)

{
  int *piVar1;
  double dVar2;
  undefined4 uVar3;
  HWND hWnd;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  LRESULT LVar7;
  LPSTR lpString;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 uVar9;
  undefined1 local_678 [396];
  undefined1 local_4ec [388];
  undefined4 local_368 [2];
  undefined1 local_360 [392];
  int local_1d8;
  undefined1 local_1d4 [388];
  undefined **local_50;
  undefined4 local_4c;
  undefined1 local_48 [28];
  undefined1 local_2c [12];
  uint local_20;
  undefined8 local_1c;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100116c5;
  *unaff_FS_OFFSET = &local_10;
  local_1d8 = 0;
  local_14 = this;
  if ((*(int *)((int)this + 0x1c) <= param_1) || (param_1 < 0)) {
    FUN_10017b20(local_1d4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_1d4,&DAT_10021fd0);
  }
  hWnd = GetDlgItem(*(HWND *)((int)local_14 + 0x18),param_1 + 1);
  if (hWnd == (HWND)0x0) {
    FUN_10017860(local_1d4,(char *)0x0,(char *)0x0,0,0x80040001);
    __CxxThrowException_8(local_1d4,&DAT_10021e98);
  }
  piVar1 = *(int **)(*(int *)((int)local_14 + 0x14) + 0x2c);
  if ((param_1 < 0) || (*piVar1 <= param_1)) {
    FUN_10017b20(local_1d4,(char *)0x0,(char *)0x0,0,0x800407d8);
    __CxxThrowException_8(local_1d4,&DAT_10021fd0);
  }
  else {
    iVar4 = (**(code **)(**(int **)(piVar1[3] + 4) + 0x20))(*(int **)(piVar1[3] + 4),piVar1[2]);
    piVar1[4] = *(int *)(iVar4 + param_1 * 4);
    (**(code **)(**(int **)(piVar1[3] + 4) + 0x24))(*(int **)(piVar1[3] + 4),piVar1[2]);
  }
  iVar4 = 0;
  if (piVar1[4] != 0) {
    iVar4 = *(int *)(piVar1[4] + 0xc);
  }
  iVar5 = *(int *)((int)local_14 + 0x20) + param_1 * 0x34;
  local_4c = (int *)FUN_1000f1e0(iVar5);
  FUN_100158c0(local_48,iVar5 + 4,0);
  local_8 = 0;
  local_20 = (uint)local_4c & 0xfff0;
  switch(local_20) {
  case 0x10:
    LVar7 = SendMessageA(hWnd,0xf0,0,0);
    iVar4 = FUN_10016210(LVar7);
    if (iVar4 != 0) {
      FUN_100181f0(local_1d4,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_1d4,&DAT_10022560);
    }
    break;
  case 0x20:
    lpString = (LPSTR)&DAT_100288cc;
    local_4c = (int *)((uint)local_4c & 0xffffff);
    iVar5 = GetWindowTextLengthA(hWnd);
    local_1c = (double)CONCAT44(iVar5,(undefined4)local_1c);
    if (0 < iVar5) {
      lpString = (LPSTR)FUN_10013c20(iVar5 + 1);
      if (lpString == (LPSTR)0x0) {
        FUN_10017f30(local_1d4,(char *)0x0,(char *)0x0,0,0x80040002);
        __CxxThrowException_8(local_1d4,&DAT_10022248);
      }
      local_4c = (int *)CONCAT13(1,(undefined3)local_4c);
      GetWindowTextA(hWnd,lpString,local_1c._4_4_ + 1);
    }
    iVar4 = FUN_10015be0(local_48,lpString,iVar4);
    if (local_4c._3_1_ != '\0') {
      FUN_10013d60((int)lpString);
    }
    if (iVar4 != 0) {
      FUN_100181f0(local_1d4,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_1d4,&DAT_10022560);
    }
    break;
  case 0x30:
    LVar7 = SendMessageA(hWnd,0x147,0,0);
    if (LVar7 != -1) {
      FUN_10015150(local_2c,iVar5 + 0x10,0);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_1c = 0.0;
      iVar4 = FUN_1000d0a0(local_2c,&local_1c);
      if (iVar4 != 0) {
        FUN_10017860(local_360,(char *)0x0,(char *)0x0,0,0x80040001);
        __CxxThrowException_8(local_360,&DAT_10021e98);
      }
      local_4c = (int *)0x0;
      local_50 = &PTR_FUN_10020b50;
      puVar6 = (undefined4 *)FUN_10018610();
      (**(code **)*puVar6)(puVar6,&DAT_10020258,&local_4c);
      if (local_4c == (int *)0x0) {
        FUN_100175c0(local_360,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
        __CxxThrowException_8(local_360,&DAT_100220b8);
      }
      local_8 = CONCAT31(local_8._1_3_,3);
      local_1d8 = (**(code **)(*local_4c + 0x18))(local_4c,&local_1c,LVar7 + 1,local_368);
      if (local_1d8 != 0) {
        FUN_100181f0(local_678,(char *)0x0,(char *)0x0,0,0x800407ef);
        __CxxThrowException_8(local_678,&DAT_10022560);
      }
      FUN_10015a60(local_48,local_368);
      local_8._0_1_ = 2;
      FUN_100115d5();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_100115e5();
    }
    break;
  case 0x50:
  case 0x60:
    bVar8 = local_20 == 0x50;
    LVar7 = SendMessageA(hWnd,0x400,0,0);
    if (bVar8) {
      iVar4 = FUN_10016210(LVar7);
    }
    else {
      dVar2 = (double)LVar7 * 0.05;
      local_1c._4_4_ = (int)((ulonglong)dVar2 >> 0x20);
      uVar9 = local_1c._4_4_;
      local_1c._0_4_ = SUB84(dVar2,0);
      uVar3 = (undefined4)local_1c;
      local_1c = dVar2;
      iVar4 = FUN_10015fc0(uVar3,uVar9);
    }
    if (iVar4 != 0) {
      FUN_100181f0(local_4ec,(char *)0x0,(char *)0x0,0,0x800407ef);
      __CxxThrowException_8(local_4ec,&DAT_10022560);
    }
    if (((uint)local_4c & 4) != 0) {
      FUN_1000f760(local_14,param_1,bVar8,LVar7,(undefined4)local_1c,local_1c._4_4_);
    }
  }
  if (local_20 == 0) {
    uVar9 = 2;
  }
  else {
    uVar9 = 1;
  }
  FUN_10006b10(*(void **)((int)local_14 + 0x14),uVar9,param_1,0);
  local_8 = 0xffffffff;
  FUN_100116cf();
  *unaff_FS_OFFSET = local_10;
  return local_1d8;
}


