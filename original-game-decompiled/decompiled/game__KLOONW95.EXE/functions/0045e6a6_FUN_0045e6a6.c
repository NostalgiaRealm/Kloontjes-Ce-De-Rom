
/* ==== FUN_0045e6a6 @ 0045e6a6 ==== 
 * signature: undefined4 __stdcall FUN_0045e6a6(HFILE param_1, HFILE param_2, uint param_3)
 * body: 0045e6a6-0045e75e
 */

undefined4 FUN_0045e6a6(HFILE param_1,HFILE param_2,uint param_3)

{
  HGLOBAL hMem;
  uint uBytes;
  UINT UVar1;
  UINT UVar2;
  LPCCH lpBuffer;
  uint dwBytes;
  undefined4 local_10;
  
  local_10 = 1;
  lpBuffer = (LPCCH)0x0;
  dwBytes = 32000;
  do {
    hMem = GlobalAlloc(0x42,dwBytes);
    if (hMem != (HGLOBAL)0x0) {
      lpBuffer = GlobalLock(hMem);
      goto LAB_0045e6e7;
    }
    dwBytes = dwBytes >> 1;
  } while ((short)dwBytes != 0);
  goto LAB_0045e737;
  while( true ) {
    UVar2 = _lwrite(param_2,lpBuffer,UVar1 & 0xffff);
    if ((short)UVar2 != (short)UVar1) goto LAB_0045e737;
    if ((0 < (int)param_3) && (param_3 = param_3 - (UVar2 & 0xffff), (int)param_3 < 1)) break;
LAB_0045e6e7:
    uBytes = dwBytes;
    if ((0 < (int)param_3) && ((int)param_3 < (int)dwBytes)) {
      uBytes = param_3 & 0xffff;
    }
    UVar1 = _lread(param_1,lpBuffer,uBytes);
    if ((short)UVar1 == 0) break;
  }
  local_10 = 0;
LAB_0045e737:
  if (lpBuffer != (LPCCH)0x0) {
    GlobalUnlock(hMem);
  }
  if (hMem != (HGLOBAL)0x0) {
    GlobalFree(hMem);
  }
  return local_10;
}


