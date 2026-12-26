
/* ==== FUN_10008cb0 @ 10008cb0 ==== 
 * signature: undefined4 __thiscall FUN_10008cb0(void * this, uint param_1)
 * body: 10008cb0-10008d10
 */

undefined4 __thiscall FUN_10008cb0(void *this,uint param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if ((iVar2 == 1) && (*(ushort *)((int)this + 0x20) != param_1)) {
        *(undefined4 *)((int)this + 0x8c) = 0;
        *(short *)((int)this + 0x20) = (short)param_1;
      }
      return 1;
    }
  }
  return 0;
}


