
/* ==== FUN_10017426 @ 10017426 ==== 
 * signature: undefined __thiscall FUN_10017426(void * this, int param_1, BOOL param_2)
 * body: 10017426-1001744b
 */

void __thiscall FUN_10017426(void *this,int param_1,BOOL param_2)

{
  HPALETTE pHVar1;
  
  if (param_1 == 0) {
    pHVar1 = (HPALETTE)0x0;
  }
  else {
    pHVar1 = *(HPALETTE *)(param_1 + 4);
  }
  pHVar1 = SelectPalette(*(HDC *)((int)this + 4),pHVar1,param_2);
  FUN_10017a7a(pHVar1);
  return;
}


