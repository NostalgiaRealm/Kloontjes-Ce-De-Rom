
/* ==== FUN_1001ed36 @ 1001ed36 ==== 
 * signature: undefined __thiscall FUN_1001ed36(void * this, int param_1)
 * body: 1001ed36-1001edc6
 */

void __thiscall FUN_1001ed36(void *this,int param_1)

{
  HWND pHVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    if (param_1 == 0) {
      pHVar1 = GetFocus();
      iVar3 = *(int *)((int)this + 0x14);
      if (pHVar1 == *(HWND *)(iVar3 + 0x1c)) {
        pHVar1 = GetParent(*(HWND *)(iVar3 + 0x1c));
        iVar2 = FUN_1001ca58(pHVar1);
        pHVar1 = GetNextDlgTabItem(*(HWND *)(iVar2 + 0x1c),*(HWND *)(iVar3 + 0x1c),0);
        iVar3 = FUN_1001ca58(pHVar1);
        pHVar1 = SetFocus(*(HWND *)(iVar3 + 0x1c));
        FUN_1001ca58(pHVar1);
      }
    }
    EnableWindow(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      return;
    }
    EnableMenuItem(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),
                   (uint)CONCAT11(4,-(param_1 == 0) & 3));
  }
  *(undefined4 *)((int)this + 0x18) = 1;
  return;
}


