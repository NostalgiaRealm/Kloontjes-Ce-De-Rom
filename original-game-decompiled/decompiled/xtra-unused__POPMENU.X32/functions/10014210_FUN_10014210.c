
/* ==== FUN_10014210 @ 10014210 ==== 
 * signature: BOOL __cdecl FUN_10014210(HWND param_1, int * param_2)
 * body: 10014210-100142d2
 */

BOOL __cdecl FUN_10014210(HWND param_1,int *param_2)

{
  int iVar1;
  BOOL BVar2;
  HFONT pHVar3;
  tagSIZE *psizl;
  LPCSTR local_130;
  int local_12c;
  undefined4 *local_128;
  UINT local_124;
  ushort local_120;
  char local_11c [252];
  HGDIOBJ local_20;
  tagSIZE local_1c;
  int *local_14;
  HDC local_10;
  BOOL local_c;
  uint local_8;
  
  local_10 = (HDC)0x0;
  local_20 = (HGDIOBJ)0x0;
  local_c = 0;
  local_14 = param_2;
  local_8 = 0;
  if (*param_2 == 1) {
    local_128 = (undefined4 *)GetWindowLongA(param_1,-0x15);
    local_10 = GetDC(param_1);
    local_124 = SetTextAlign(local_10,0x18);
    local_120 = (ushort)local_14[5];
    iVar1 = FUN_10027c4f((void *)*local_128,local_120 >> 8,local_120 & 0xff,local_11c);
    if (iVar1 == 0) {
      FUN_10006d90();
      local_c = 0;
      BVar2 = thunk_FUN_10014476();
      return BVar2;
    }
    local_8 = (uint)(local_11c[0] == '-');
    if (local_8 == 0) {
      if (local_128[3] != 0) {
        DeleteObject((HGDIOBJ)local_128[3]);
      }
      FUN_100279c3((void *)*local_128,&local_12c);
      FUN_10027822((void *)*local_128,(int *)&local_130);
      pHVar3 = CreateFontA(local_12c,0,0,0,0,0,0,0,0,0,0,0,0,local_130);
      local_128[3] = pHVar3;
      if (local_128[3] == 0) {
        local_c = 0;
        BVar2 = thunk_FUN_10014476();
        return BVar2;
      }
      FUN_10006d90();
      local_20 = SelectObject(local_10,(HGDIOBJ)local_128[3]);
      psizl = &local_1c;
      iVar1 = FUN_10002ca0((int)local_11c);
      local_c = GetTextExtentPoint32A(local_10,local_11c,iVar1,psizl);
      local_14[3] = local_1c.cy + local_1c.cx;
      local_14[4] = local_1c.cy;
      FUN_10006d90();
      SelectObject(local_10,local_20);
      BVar2 = FUN_10014476();
      return BVar2;
    }
    local_14[3] = 4;
    iVar1 = CSplitterWnd::IsTracking((CSplitterWnd *)*local_128);
    if (iVar1 != 0) {
      local_14[4] = 9;
      BVar2 = FUN_10014476();
      return BVar2;
    }
    local_14[4] = 7;
    SetTextAlign(local_10,local_124);
    ReleaseDC(param_1,local_10);
    FUN_10014f90(local_128,local_14[4]);
    local_c = 1;
  }
  BVar2 = FUN_100144c0();
  return BVar2;
}


