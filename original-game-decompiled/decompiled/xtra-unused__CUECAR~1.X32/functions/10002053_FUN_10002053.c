
/* ==== FUN_10002053 @ 10002053 ==== 
 * signature: CPalette * __stdcall FUN_10002053(CDC * param_1, int param_2)
 * body: 10002053-10002085
 */

CPalette * FUN_10002053(CDC *param_1,int param_2)

{
  CPalette *pCVar1;
  CPalette *pCVar2;
  
  pCVar2 = (CPalette *)0x0;
  if (param_1 != (CDC *)0x0) {
    pCVar1 = (CPalette *)FUN_10001ec3();
    if (pCVar1 != (CPalette *)0x0) {
      pCVar2 = CDC::SelectPalette(param_1,pCVar1,param_2);
      RealizePalette(*(HDC *)(param_1 + 4));
    }
  }
  return pCVar2;
}


