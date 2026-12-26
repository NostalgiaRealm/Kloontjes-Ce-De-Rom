
/* ==== FUN_10007e70 @ 10007e70 ==== 
 * signature: HDC __thiscall FUN_10007e70(void * this, HWND param_1, uint param_2, int param_3, int param_4)
 * body: 10007e70-1000801d
 */

HDC __thiscall FUN_10007e70(void *this,HWND param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  tagPAINTSTRUCT local_40;
  
  local_40.hdc = (HDC)0x0;
  iVar2 = FUN_10006aa0(this);
  if ((iVar2 == 0) || (BVar3 = IsWindowEnabled(param_1), BVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return (HDC)0x0;
  }
  if ((*(void **)((int)this + 0xec) != (void *)0x0) && (bVar1)) {
    local_40.hdc = (HDC)FUN_1000a2b0(*(void **)((int)this + 0xec),(int)param_1,param_2,param_3,
                                     param_4);
  }
  if (local_40.hdc != (HDC)0x0) {
    return local_40.hdc;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_40);
    FUN_1000b650();
    EndPaint(param_1,&local_40);
  }
  else if (((param_2 < 0x201) || (0x202 < param_2)) || (bVar1)) goto LAB_10007f6b;
  local_40.hdc = (HDC)0x1;
LAB_10007f6b:
  if (DAT_100193f8 == param_2) {
    local_40.hdc = (HDC)0x1;
    if (bVar1) {
      FUN_1000b650();
    }
    else {
      FUN_1000b59c();
      FUN_1000b650();
      FUN_1000b59c();
    }
  }
  if ((local_40.hdc == (HDC)0x0) && (bVar1)) {
    local_40.hdc = (HDC)FUN_1000b650();
  }
  return local_40.hdc;
}


