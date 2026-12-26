
/* ==== FUN_10014e84 @ 10014e84 ==== 
 * signature: HPALETTE __cdecl FUN_10014e84(HWND param_1, int param_2, int param_3, int param_4)
 * body: 10014e84-10014f7b
 */

HPALETTE __cdecl FUN_10014e84(HWND param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  LONG LVar2;
  UINT UVar3;
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = (HPALETTE)0x0;
  LVar2 = GetWindowLongA(param_1,-0x15);
  if (DAT_10040138 != (HPALETTE)0x0) {
    local_14 = *(HDC *)(LVar2 + 0x10);
    bVar1 = false;
    if (local_14 == (HDC)0x0) {
      local_14 = GetDC(param_1);
    }
    if (param_3 == 0) {
      bVar1 = true;
    }
    else if ((*(int *)(LVar2 + 4) != param_2) || (param_4 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_c = SelectPalette(local_14,DAT_10040138,1);
      UVar3 = RealizePalette(local_14);
      if (UVar3 == 0xffffffff) {
        FUN_10006d90();
      }
    }
    if (*(int *)(LVar2 + 0x10) == 0) {
      ReleaseDC(param_1,local_14);
    }
  }
  return local_c;
}


