
/* ==== FUN_004c725d @ 004c725d ==== 
 * signature: UINT __stdcall FUN_004c725d(int param_1, int param_2, HGDIOBJ param_3, UINT param_4, RGBQUAD * param_5)
 * body: 004c725d-004c72ef
 */

UINT FUN_004c725d(int param_1,int param_2,HGDIOBJ param_3,UINT param_4,RGBQUAD *param_5)

{
  bool bVar1;
  HDC hdc;
  UINT UVar2;
  HGDIOBJ h;
  
  UVar2 = 0;
  h = (HGDIOBJ)0x0;
  bVar1 = false;
  if (((param_2 == 0) || (hdc = *(HDC *)(param_2 + 0x34), hdc == (HDC)0x0)) ||
     (*(int *)(param_2 + 0x40) == 0)) {
    hdc = CreateCompatibleDC(DAT_0052adb8);
    if ((hdc == (HDC)0x0) || (h = SelectObject(hdc,param_3), h == (HGDIOBJ)0x0)) goto LAB_004c72c8;
    bVar1 = true;
  }
  if (param_1 == 0) {
    UVar2 = GetDIBColorTable(hdc,0,param_4,param_5);
  }
  else {
    UVar2 = SetDIBColorTable(hdc,0,param_4,param_5);
  }
LAB_004c72c8:
  if (bVar1) {
    if (h != (HGDIOBJ)0x0) {
      SelectObject(hdc,h);
    }
    if (hdc != (HDC)0x0) {
      DeleteDC(hdc);
    }
  }
  return UVar2;
}


