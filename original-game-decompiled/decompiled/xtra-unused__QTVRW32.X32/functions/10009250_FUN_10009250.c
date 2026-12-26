
/* ==== FUN_10009250 @ 10009250 ==== 
 * signature: bool __thiscall FUN_10009250(void * this, int param_1)
 * body: 10009250-100092c2
 */

bool __thiscall FUN_10009250(void *this,int param_1)

{
  bool bVar1;
  BOOL BVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar2 != 0) {
      if (param_1 == 0) {
        ShowWindow(*(HWND *)((int)this + 0xd4),0);
      }
      else {
        ShowWindow(*(HWND *)((int)this + 0xd4),5);
      }
      EnableWindow(*(HWND *)((int)this + 0xd4),(uint)(param_1 != 0));
      bVar1 = FUN_10007a60((int)this);
      return bVar1;
    }
  }
  return false;
}


