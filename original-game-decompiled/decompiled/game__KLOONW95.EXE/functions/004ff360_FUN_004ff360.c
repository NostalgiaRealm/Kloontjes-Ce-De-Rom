
/* ==== FUN_004ff360 @ 004ff360 ==== 
 * signature: LRESULT __stdcall FUN_004ff360(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 004ff360-004ff453
 */

LRESULT FUN_004ff360(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  HDC hDC;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((byte)DAT_005270fc & 1) == 0) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  else {
    LVar1 = DefFrameProcA(param_1,DAT_0053742c,param_2,param_3,param_4);
  }
  if ((DAT_0052a1e0 != (HANDLE)0x0) && ((param_2 == 0x85 || (param_2 == 0x86)))) {
    hDC = GetWindowDC(param_1);
    iVar2 = GetSystemMetrics(4);
    iVar3 = GetSystemMetrics(0x21);
    local_10 = (iVar2 + -0x10) / 2 + iVar3 + -1;
    iVar2 = GetSystemMetrics(0x20);
    local_14 = GetSystemMetrics(4);
    local_14 = iVar2 * 2 + 4 + local_14;
    local_c = local_14 + 0x10;
    local_8 = local_10 + 0x10;
    FUN_004ff2af(hDC,DAT_0052a1e0,&local_14,0,0,(-(uint)(DAT_00537420 == 3) & 0xffccffc2) + 0x660046
                );
    ReleaseDC(param_1,hDC);
  }
  return LVar1;
}


