
/* ==== FUN_1000276d @ 1000276d ==== 
 * signature: undefined __cdecl FUN_1000276d(HMODULE param_1, undefined4 param_2, HDC param_3, int * param_4, uint param_5)
 * body: 1000276d-100027cd;100027d3-100027f2;100027f8-10002813;10002819-10002865
 */

void __cdecl FUN_1000276d(HMODULE param_1,undefined4 param_2,HDC param_3,int *param_4,uint param_5)

{
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  BITMAPINFO *pBVar2;
  
  iVar1 = GetDeviceCaps(param_3,0x18);
  if ((iVar1 < 0x11) && (iVar1 != -1)) {
    FUN_10006d80();
  }
  else {
    hResInfo = FindResourceA(param_1,(LPCSTR)(param_5 & 0xffff),(LPCSTR)0x2);
    if ((hResInfo != (HRSRC)0x0) &&
       ((hResData = LoadResource(param_1,hResInfo), hResData != (HGLOBAL)0x0 &&
        (pBVar2 = LockResource(hResData), pBVar2 != (BITMAPINFO *)0x0)))) {
      FUN_10002979(param_2,param_3,param_4,pBVar2);
      FreeResource(hResData);
    }
  }
  return;
}


