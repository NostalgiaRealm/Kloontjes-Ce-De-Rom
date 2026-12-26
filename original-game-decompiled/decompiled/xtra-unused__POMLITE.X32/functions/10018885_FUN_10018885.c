
/* ==== FUN_10018885 @ 10018885 ==== 
 * signature: undefined4 __thiscall FUN_10018885(void * this, int param_1)
 * body: 10018885-1001890a
 */

undefined4 __thiscall FUN_10018885(void *this,int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  int nIDDlgItem;
  HWND pHVar4;
  undefined4 uVar5;
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((((-(uint)(param_1 == 0) & 0xfff00000) + 0x200000 & uVar1) == 0) &&
     (pvVar2 = FUN_10018822((int)this,1), pvVar2 != (void *)0x0)) {
    uVar1 = GetDlgCtrlID(*(HWND *)((int)this + 0x1c));
    uVar3 = uVar1 & 0xffff;
    if ((0xe8ff < uVar3) && (uVar3 < 0xea00)) {
      if (param_1 == 0) {
        nIDDlgItem = (uVar1 & 0xf) + 0xea00;
      }
      else {
        nIDDlgItem = (uVar3 - 0xe900 >> 4) + 0xea10;
      }
      pHVar4 = GetDlgItem(*(HWND *)((int)pvVar2 + 0x1c),nIDDlgItem);
      uVar5 = FUN_10013a88(pHVar4);
      return uVar5;
    }
  }
  return 0;
}


