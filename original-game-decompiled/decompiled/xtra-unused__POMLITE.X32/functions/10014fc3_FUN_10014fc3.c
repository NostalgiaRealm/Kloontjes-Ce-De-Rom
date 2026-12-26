
/* ==== FUN_10014fc3 @ 10014fc3 ==== 
 * signature: HWND __stdcall FUN_10014fc3(HWND param_1)
 * body: 10014fc3-10015002
 */

HWND FUN_10014fc3(HWND param_1)

{
  uint uVar1;
  int iVar2;
  HWND pHVar3;
  
  uVar1 = FUN_10013a9c(param_1);
  if (uVar1 == 0) {
    pHVar3 = GetParent(param_1);
  }
  else {
    pHVar3 = *(HWND *)(uVar1 + 0x20);
    if (pHVar3 == (HWND)0x0) {
      pHVar3 = GetParent(*(HWND *)(uVar1 + 0x1c));
    }
    iVar2 = FUN_10013a88(pHVar3);
    if (iVar2 == 0) {
      pHVar3 = (HWND)0x0;
    }
    else {
      pHVar3 = *(HWND *)(iVar2 + 0x1c);
    }
  }
  return pHVar3;
}


