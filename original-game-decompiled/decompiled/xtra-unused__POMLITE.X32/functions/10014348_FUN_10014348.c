
/* ==== FUN_10014348 @ 10014348 ==== 
 * signature: undefined __thiscall FUN_10014348(void * this, void * param_1)
 * body: 10014348-1001437c
 */

void __thiscall FUN_10014348(void *this,void *param_1)

{
  int iVar1;
  LPSTR lpString;
  int nMaxCount;
  
  iVar1 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  nMaxCount = iVar1 + 1;
  lpString = (LPSTR)FUN_10012e23(param_1,iVar1);
  GetWindowTextA(*(HWND *)((int)this + 0x1c),lpString,nMaxCount);
  FUN_10012e02(param_1,-1);
  return;
}


