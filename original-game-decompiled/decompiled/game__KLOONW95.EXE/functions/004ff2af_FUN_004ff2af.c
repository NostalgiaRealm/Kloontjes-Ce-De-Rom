
/* ==== FUN_004ff2af @ 004ff2af ==== 
 * signature: undefined __stdcall FUN_004ff2af(HDC param_1, HANDLE param_2, int * param_3, short param_4, short param_5, DWORD param_6)
 * body: 004ff2af-004ff35f
 */

void FUN_004ff2af(HDC param_1,HANDLE param_2,int *param_3,short param_4,short param_5,DWORD param_6)

{
  int xDest;
  HDC hdcSrc;
  int cy;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  HGDIOBJ local_c;
  int local_8;
  
  hdcSrc = CreateCompatibleDC(param_1);
  local_c = FUN_004c54d1(hdcSrc,param_2);
  GetObjectA(param_2,0x18,local_24);
  xDest = *param_3;
  local_8 = param_3[2] - xDest;
  if (local_20 == local_8) {
    cy = param_3[3] - param_3[1];
    if (local_1c == cy) {
      BitBlt(param_1,xDest,param_3[1],local_8,cy,hdcSrc,0,0,param_6);
      goto LAB_004ff347;
    }
  }
  StretchBlt(param_1,xDest,param_3[1],local_8,param_3[3] - param_3[1],hdcSrc,
             (int)param_4 * (local_20 / (int)param_5),0,local_20 / (int)param_5,local_1c,param_6);
LAB_004ff347:
  FUN_004c54d1(hdcSrc,local_c);
  DeleteDC(hdcSrc);
  return;
}


