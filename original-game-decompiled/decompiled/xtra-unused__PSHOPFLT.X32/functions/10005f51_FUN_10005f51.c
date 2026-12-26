
/* ==== FUN_10005f51 @ 10005f51 ==== 
 * signature: bool __cdecl FUN_10005f51(undefined4 * param_1, SIZE_T param_2)
 * body: 10005f51-10005fcf
 */

bool __cdecl FUN_10005f51(undefined4 *param_1,SIZE_T param_2)

{
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  SIZE_T dwBytes;
  UINT uFlags;
  
  pvVar1 = GlobalHandle((LPCVOID)*param_1);
  GlobalUnlock(pvVar1);
  uFlags = 0x40;
  dwBytes = param_2;
  pvVar1 = GlobalHandle((LPCVOID)*param_1);
  pvVar1 = GlobalReAlloc(pvVar1,dwBytes,uFlags);
  pvVar2 = GlobalLock(pvVar1);
  if (pvVar2 != (LPVOID)0x0) {
    *param_1 = pvVar2;
    param_1[2] = param_2;
  }
  return pvVar2 != (LPVOID)0x0;
}


