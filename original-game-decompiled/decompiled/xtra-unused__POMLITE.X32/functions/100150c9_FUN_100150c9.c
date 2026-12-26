
/* ==== FUN_100150c9 @ 100150c9 ==== 
 * signature: uint __stdcall FUN_100150c9(HWND param_1, int param_2, int param_3)
 * body: 100150c9-1001514b
 */

uint FUN_100150c9(HWND param_1,int param_2,int param_3)

{
  HWND pHVar1;
  HWND pHVar2;
  uint uVar3;
  
  pHVar1 = GetDlgItem(param_1,param_2);
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = GetTopWindow(pHVar1);
    if ((pHVar2 != (HWND)0x0) && (uVar3 = FUN_100150c9(pHVar1,param_2,param_3), uVar3 != 0)) {
      return uVar3;
    }
    if (param_3 == 0) {
      uVar3 = FUN_10013a88(pHVar1);
      return uVar3;
    }
    uVar3 = FUN_10013a9c(pHVar1);
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  pHVar1 = GetTopWindow(param_1);
  while( true ) {
    if (pHVar1 == (HWND)0x0) {
      return 0;
    }
    uVar3 = FUN_100150c9(pHVar1,param_2,param_3);
    if (uVar3 != 0) break;
    pHVar1 = GetWindow(pHVar1,2);
  }
  return uVar3;
}


