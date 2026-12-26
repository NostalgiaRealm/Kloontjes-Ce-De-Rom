
/* ==== FUN_10020ad0 @ 10020ad0 ==== 
 * signature: int __thiscall FUN_10020ad0(void * this, int param_1, int * param_2)
 * body: 10020ad0-10020c53
 */

int __thiscall FUN_10020ad0(void *this,int param_1,int *param_2)

{
  BITMAPINFOHEADER *pbmi;
  int iVar1;
  HBITMAP hbm;
  LPVOID lpvBits;
  UINT cLines;
  int iVar2;
  void *pjBits;
  tagBITMAPINFO *lpbmi;
  UINT usage;
  int local_3c;
  HDC local_38;
  int local_34;
  HWND local_30;
  tagBITMAPINFO local_2c;
  
  local_3c = 0;
  if (*(HGLOBAL *)(param_1 + 8) == (HGLOBAL)0x0) {
    return -0x132;
  }
  pbmi = GlobalLock(*(HGLOBAL *)(param_1 + 8));
  FUN_100016e0(param_2,(uint)pbmi->biBitCount);
  iVar1 = FUN_1001f640((int)param_2);
  pjBits = (void *)((int)&pbmi->biSize + iVar1);
  FUN_100016e0(param_2,0x20);
  local_30 = (HWND)FUN_1001f440(this,&local_3c);
  if (local_3c != 0) {
    return local_3c;
  }
  local_38 = GetDC(local_30);
  FUN_10005800((int)param_2,(undefined4 *)&local_2c);
  local_34 = 0;
  do {
    hbm = CreateDIBitmap(local_38,pbmi,4,pjBits,(BITMAPINFO *)pbmi,0);
    if (hbm != (HBITMAP)0x0) {
      FUN_10004e40(param_2);
      if (local_3c == 0) {
        iVar1 = *param_2;
        lpvBits = (LPVOID)(**(code **)(iVar1 + 4))(&local_3c);
        if (local_3c == 0) {
          lpbmi = &local_2c;
          usage = 0;
          cLines = FUN_10006440((int)(param_2 + 1));
          iVar2 = GetDIBits(local_38,hbm,1,cLines,lpvBits,lpbmi,usage);
          if (iVar2 == 0) {
            local_3c = -0x132;
          }
          (**(code **)(iVar1 + 8))();
        }
      }
LAB_10020c1d:
      if (hbm != (HBITMAP)0x0) {
        DeleteObject(hbm);
      }
      ReleaseDC(local_30,local_38);
      GlobalUnlock(*(HGLOBAL *)(param_1 + 8));
      return local_3c;
    }
    if (local_34 != 0) {
      local_3c = -0x132;
      goto LAB_10020c1d;
    }
    pbmi = (BITMAPINFOHEADER *)&pbmi->biBitCount;
    pjBits = (void *)((int)pjBits + 0xe);
    local_34 = 1;
  } while( true );
}


