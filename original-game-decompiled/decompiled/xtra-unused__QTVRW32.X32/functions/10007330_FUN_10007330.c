
/* ==== FUN_10007330 @ 10007330 ==== 
 * signature: undefined4 __thiscall FUN_10007330(void * this, int param_1)
 * body: 10007330-100073a8
 */

undefined4 __thiscall FUN_10007330(void *this,int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      if (param_1 == 0) {
        return 0;
      }
      iVar2 = FUN_10007970((int)this);
      if (iVar2 != 1) {
        return 0;
      }
      FUN_1000b59c();
      return 1;
    }
  }
  return 0;
}


