
/* ==== FUN_10020f5b @ 10020f5b ==== 
 * signature: undefined __thiscall FUN_10020f5b(void * this, int param_1, BOOL param_2)
 * body: 10020f5b-10020f80
 */

void __thiscall FUN_10020f5b(void *this,int param_1,BOOL param_2)

{
  HPALETTE pHVar1;
  
  if (param_1 == 0) {
    pHVar1 = (HPALETTE)0x0;
  }
  else {
    pHVar1 = *(HPALETTE *)(param_1 + 4);
  }
  pHVar1 = SelectPalette(*(HDC *)((int)this + 4),pHVar1,param_2);
  FUN_1002163b(pHVar1);
  return;
}


