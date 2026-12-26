
/* ==== FUN_1000c443 @ 1000c443 ==== 
 * signature: undefined __thiscall FUN_1000c443(void * this, undefined4 param_1)
 * body: 1000c443-1000c4ce
 */

void __thiscall FUN_1000c443(void *this,undefined4 param_1)

{
  int iVar1;
  COLORREF CVar2;
  
  FUN_10006d90();
  FUN_10006d90();
  *(undefined4 *)((int)this + 8) = param_1;
  iVar1 = GetStretchBltMode(*(HDC *)((int)this + 8));
  *(int *)((int)this + 0x24) = iVar1;
  CVar2 = GetTextColor(*(HDC *)((int)this + 8));
  *(COLORREF *)((int)this + 0x20) = CVar2;
  iVar1 = GetROP2(*(HDC *)((int)this + 8));
  *(int *)((int)this + 0x28) = iVar1;
  return;
}


