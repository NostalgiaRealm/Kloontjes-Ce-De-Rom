
/* ==== FUN_0043eed5 @ 0043eed5 ==== 
 * signature: uint __stdcall FUN_0043eed5(HWND param_1)
 * body: 0043eed5-0043ef4a
 */

uint FUN_0043eed5(HWND param_1)

{
  HANDLE pvVar1;
  LONG LVar2;
  uint uVar3;
  
  if ((param_1 == (HWND)0x0) || (DAT_005271bc == 0)) {
    pvVar1 = (HANDLE)0x0;
  }
  else {
    pvVar1 = GetPropA(param_1,(LPCSTR)(uint)DAT_005271bc);
  }
  if ((((uint)pvVar1 & 1) == 0) && ((DAT_0052b24c == 0 || (DAT_0052b250 != param_1)))) {
    uVar3 = 0;
    if (DAT_0052b240 != 0) {
      uVar3 = DAT_0052b248;
    }
  }
  else {
    LVar2 = GetWindowLongA(param_1,0x1e);
    uVar3 = (uint)((*(ushort *)(**(int **)(LVar2 + 0x82) + 0x16) & 0x10) >> 4);
  }
  return uVar3;
}


