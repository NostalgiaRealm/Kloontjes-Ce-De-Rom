
/* ==== FUN_004fefe2 @ 004fefe2 ==== 
 * signature: undefined __stdcall FUN_004fefe2(HWND param_1, HWND param_2)
 * body: 004fefe2-004ff048
 */

void FUN_004fefe2(HWND param_1,HWND param_2)

{
  bool bVar1;
  HWND pHVar2;
  HWND pHVar3;
  undefined3 extraout_var;
  int local_8;
  
  pHVar2 = GetTopWindow(param_1);
  if (pHVar2 != (HWND)0x0) {
    pHVar3 = GetWindow(pHVar2,0);
    for (pHVar2 = GetWindow(pHVar2,1); pHVar2 != (HWND)0x0; pHVar2 = GetWindow(pHVar2,3)) {
      if ((param_2 != pHVar2) &&
         (bVar1 = FUN_0043ef4b(pHVar2,&local_8,(undefined2 *)0x0), CONCAT31(extraout_var,bVar1) != 0
         )) {
        FUN_004feecd(local_8);
      }
      if (pHVar3 == pHVar2) {
        return;
      }
    }
  }
  return;
}


