
/* ==== FUN_1001d318 @ 1001d318 ==== 
 * signature: undefined __thiscall FUN_1001d318(void * this, void * param_1)
 * body: 1001d318-1001d34c
 */

void __thiscall FUN_1001d318(void *this,void *param_1)

{
  int iVar1;
  LPSTR lpString;
  int nMaxCount;
  
  iVar1 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  nMaxCount = iVar1 + 1;
  lpString = (LPSTR)FUN_1001bdf3(param_1,iVar1);
  GetWindowTextA(*(HWND *)((int)this + 0x1c),lpString,nMaxCount);
  FUN_1001bdd2(param_1,-1);
  return;
}


