
/* ==== FUN_100079f0 @ 100079f0 ==== 
 * signature: uint __fastcall FUN_100079f0(int param_1)
 * body: 100079f0-10007a5a
 */

uint __fastcall FUN_100079f0(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  uint uVar3;
  tagPOINT *lpPoints;
  UINT cPoints;
  tagPOINT local_8;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = (HWND)FUN_10006fe0(param_1);
    return (uint)(pHVar2 == pHVar1);
  }
  GetCursorPos(&local_8);
  lpPoints = &local_8;
  cPoints = 1;
  pHVar1 = (HWND)FUN_10006fe0(param_1);
  MapWindowPoints((HWND)0x0,pHVar1,lpPoints,cPoints);
  pHVar1 = (HWND)FUN_10006fe0(param_1);
  uVar3 = FUN_10009fb0(pHVar1,local_8.x,local_8.y);
  return uVar3;
}


