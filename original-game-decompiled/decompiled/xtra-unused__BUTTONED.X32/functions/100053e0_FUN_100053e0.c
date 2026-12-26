
/* ==== FUN_100053e0 @ 100053e0 ==== 
 * signature: undefined __cdecl FUN_100053e0(undefined4 param_1, HDC param_2, int param_3, RECT * param_4)
 * body: 100053e0-100058b5
 */

void __cdecl FUN_100053e0(undefined4 param_1,HDC param_2,int param_3,RECT *param_4)

{
  ushort uVar1;
  HGDIOBJ pvVar2;
  HBRUSH ho;
  HBRUSH pHVar3;
  HDC hdc;
  HGDIOBJ h;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  HGDIOBJ unaff_ESI;
  int iVar6;
  int unaff_retaddr;
  int in_stack_00000028;
  HGLOBAL in_stack_00000034;
  char in_stack_00000038;
  int *in_stack_0000003c;
  HGLOBAL pvStack_a0;
  HBITMAP local_9c;
  HGLOBAL local_94;
  tagRECT local_8c;
  int local_7c;
  HGLOBAL local_78;
  int local_74;
  int local_70;
  HGDIOBJ pvStack_6c;
  HGLOBAL pvStack_68;
  int iStack_64;
  int iStack_60;
  HGDIOBJ local_5c;
  undefined1 auStack_58 [4];
  HGDIOBJ pvStack_54;
  int iStack_50;
  HGDIOBJ local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  undefined4 local_30;
  int local_28;
  int local_24;
  int local_20;
  
  pvVar2 = GetStockObject(7);
  local_48 = SelectObject(param_2,pvVar2);
  pvVar2 = (HGDIOBJ)SetROP2(param_2,0xd);
  SetBkMode(param_2,1);
  local_44 = SetMapMode(param_2,1);
  Rectangle(param_2,param_4->left,param_4->top,param_4->right,param_4->bottom);
  ho = CreateSolidBrush(0xe1e1e1);
  pHVar3 = ho;
  if ((param_3 != 7) && (param_3 != 8)) {
    pHVar3 = GetStockObject(1);
  }
  FillRect(param_2,param_4,pHVar3);
  if (ho != (HBRUSH)0x0) {
    DeleteObject(ho);
  }
  if (in_stack_00000034 == (HGLOBAL)0x0) {
    local_9c = CreateCompatibleBitmap
                         (param_2,param_4->right - param_4->left,param_4->bottom - param_4->top);
    hdc = CreateCompatibleDC(param_2);
    SetRect(&local_8c,0,0,param_4->right - param_4->left,param_4->bottom - param_4->top);
    h = SelectObject(hdc,local_9c);
    pHVar3 = GetStockObject(1);
    FillRect(hdc,&local_8c,pHVar3);
    SelectObject(hdc,h);
    local_94 = FUN_100098c0(local_9c,0,0,(HPALETTE)0x0);
  }
  else {
    FUN_10009b50(in_stack_00000034,&local_28);
    SetRect(&local_8c,0,0,param_4->right - param_4->left,param_4->bottom - param_4->top);
    piVar4 = (int *)FUN_1000c7e0((int *)&local_5c,local_24,local_20,&local_8c.left);
    local_7c = *piVar4;
    local_78 = (HGLOBAL)piVar4[1];
    local_74 = piVar4[2];
    local_70 = piVar4[3];
    local_9c = CreateCompatibleBitmap
                         (param_2,param_4->right - param_4->left,param_4->bottom - param_4->top);
    hdc = CreateCompatibleDC(param_2);
    local_5c = SelectObject(hdc,local_9c);
    SetRect(&local_8c,0,0,param_4->right - param_4->left,param_4->bottom - param_4->top);
    pHVar3 = GetStockObject(1);
    FillRect(hdc,&local_8c,pHVar3);
    iVar5 = local_7c;
    FUN_10009bd0(hdc,local_7c,(int)local_78,local_74 - local_7c,local_70 - (int)local_78,
                 in_stack_00000034,0,0,local_24,local_20,0xcc0020);
    SelectObject(hdc,local_5c);
    local_94 = FUN_100098c0(local_9c,0,0,(HPALETTE)0x0);
    SetRect(&local_8c,iVar5,(int)local_78,local_74,local_70);
  }
  piVar4 = GlobalLock(local_94);
  local_40 = 2;
  local_30 = 0;
  local_3c = 0;
  local_38 = piVar4;
  uVar1 = FUN_100098a0(piVar4);
  local_34 = (uint)uVar1 + *piVar4 + (int)piVar4;
  iVar5 = (**(code **)(*in_stack_0000003c + 0x74))(in_stack_0000003c);
  if (iVar5 != 0) {
    unaff_EBX = (int *)0x0;
  }
  GlobalUnlock(pvStack_a0);
  pvStack_68 = local_94;
  iStack_64 = 0;
  iStack_60 = local_8c.left;
  if (((in_stack_00000028 == 0) || (unaff_retaddr != 1)) && (in_stack_00000038 != '\x01')) {
    local_78 = (HGLOBAL)0x0;
    local_70 = param_4->bottom - param_4->top;
    pvStack_6c = (HGDIOBJ)(param_4->right - param_4->left);
  }
  else {
    local_78 = local_94;
    local_70 = local_8c.left;
    pvStack_6c = pvVar2;
  }
  local_74 = 0;
  local_5c = pvVar2;
  if (((param_2 != (HDC)0x0) && (piVar4 = (int *)param_2->unused, piVar4 != (int *)0x0)) &&
     (unaff_EBX != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x1c))(piVar4,&local_38,auStack_58);
    if (0 < local_7c - local_8c.right) {
      local_8c.right = local_8c.right + ((local_7c - local_8c.right) / 2 - iStack_64 / 2);
    }
    (**(code **)(*(int *)param_2->unused + 0xc))
              ((int *)param_2->unused,unaff_EBP,&stack0xffffff48,&local_8c.right);
  }
  iVar5 = param_4->bottom - param_4->top;
  iVar6 = param_4->right - param_4->left;
  FUN_10009bd0(param_2,param_4->left,param_4->top,iVar6,iVar5,pvStack_a0,0,0,iVar6,iVar5,0xcc0020);
  if (local_9c != (HBITMAP)0x0) {
    SetROP2(param_2,(int)local_9c);
  }
  SelectObject(param_2,pvStack_54);
  if (hdc != (HDC)0x0) {
    DeleteObject(hdc);
  }
  if (unaff_ESI != (HGDIOBJ)0x0) {
    DeleteObject(unaff_ESI);
  }
  if (pvStack_a0 != (HGLOBAL)0x0) {
    GlobalFree(pvStack_a0);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  SetMapMode(param_2,iStack_50);
  return;
}


