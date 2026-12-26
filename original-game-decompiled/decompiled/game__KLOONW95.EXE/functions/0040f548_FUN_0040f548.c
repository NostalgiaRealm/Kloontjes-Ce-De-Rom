
/* ==== FUN_0040f548 @ 0040f548 ==== 
 * signature: HWND __stdcall FUN_0040f548(HWND param_1)
 * body: 0040f548-0040f5a0
 */

HWND FUN_0040f548(HWND param_1)

{
  WORD WVar1;
  WORD WVar2;
  HWND pHVar3;
  HWND pHVar4;
  HWND pHVar5;
  
  pHVar5 = (HWND)0x0;
  pHVar3 = GetParent(param_1);
  WVar1 = GetWindowWord(param_1,0);
  if (pHVar3 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar3,5);
    while ((pHVar3 != (HWND)0x0 && (WVar2 = GetWindowWord(pHVar3,0), WVar1 < WVar2))) {
      pHVar4 = GetWindow(pHVar3,2);
      pHVar5 = pHVar3;
      pHVar3 = pHVar4;
    }
  }
  return pHVar5;
}


