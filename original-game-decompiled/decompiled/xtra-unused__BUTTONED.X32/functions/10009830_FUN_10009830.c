
/* ==== FUN_10009830 @ 10009830 ==== 
 * signature: HPALETTE __cdecl FUN_10009830(HGLOBAL param_1)
 * body: 10009830-1000985c
 */

HPALETTE __cdecl FUN_10009830(HGLOBAL param_1)

{
  int *piVar1;
  HPALETTE pHVar2;
  
  if (param_1 == (HGLOBAL)0x0) {
    return (HPALETTE)0x0;
  }
  piVar1 = GlobalLock(param_1);
  pHVar2 = FUN_10009700(piVar1);
  GlobalUnlock(param_1);
  return pHVar2;
}


