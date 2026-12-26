
/* ==== FUN_10013480 @ 10013480 ==== 
 * signature: undefined4 __stdcall FUN_10013480(int param_1, int * param_2)
 * body: 10013480-10013638
 */

undefined4 FUN_10013480(int param_1,int *param_2)

{
  HDC hdc;
  BOOL BVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_388 [396];
  undefined1 local_1fc [396];
  tagTEXTMETRICA local_70;
  int local_38;
  int local_34 [4];
  int local_24;
  undefined4 local_20;
  HWND local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001364a;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffc6c;
  local_20 = 0;
  local_1c = (HWND)0x0;
  if (param_1 == 0) {
    local_20 = 0x80040001;
    goto LAB_100134ba;
  }
  local_8 = 0;
  FUN_100118a0(param_1,local_34,&local_18);
  local_1c = GetDesktopWindow();
  if (local_1c == (HWND)0x0) {
    FUN_10017f30(local_388,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_388,&DAT_10022248);
  }
  hdc = GetDC(local_1c);
  if (hdc == (HDC)0x0) {
    FUN_10017f30(local_1fc,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_1fc,&DAT_10022248);
  }
  BVar1 = GetTextMetricsA(hdc,&local_70);
  iVar3 = 0;
  if (BVar1 != 0) {
    iVar3 = local_70.tmDescent;
  }
  DeleteDC(hdc);
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    goto LAB_10013585;
  default:
    local_18 = 8;
    goto LAB_10013585;
  case 3:
    local_18 = (local_18 - iVar3) / 2;
    break;
  case 5:
LAB_10013585:
    local_18 = local_18 - iVar3;
    break;
  case 10:
  case 0xb:
    local_18 = (local_18 - iVar3) + 2;
    break;
  case 0x1e:
    local_18 = (local_18 - iVar3) + 2;
    break;
  case 0x28:
    local_18 = (local_18 - iVar3) + 2;
    break;
  case 0x5a:
  case 0x5b:
  case 100:
  case 0x65:
    FUN_10011f70(param_1,&local_38,&local_24);
    iVar2 = local_18 + local_24 + 4;
    *param_2 = iVar2;
    *param_2 = (iVar2 / 2 + local_18 / 2) - iVar3;
    goto LAB_100134ba;
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
    iVar2 = local_18;
    if (local_18 < 0xf) {
      iVar2 = 0xe;
    }
    *param_2 = iVar2;
    if (local_18 == iVar2) {
      local_18 = local_18 - iVar3;
    }
    else {
      local_18 = ((iVar2 - local_18) / 2 - iVar3) + local_18;
    }
  }
  *param_2 = local_18;
LAB_100134ba:
  *unaff_FS_OFFSET = local_10;
  return local_20;
}


