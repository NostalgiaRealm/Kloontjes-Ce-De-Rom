
/* ==== FUN_0050398a @ 0050398a ==== 
 * signature: HGLOBAL __stdcall FUN_0050398a(uint * param_1)
 * body: 0050398a-005039e7
 */

HGLOBAL FUN_0050398a(uint *param_1)

{
  SIZE_T dwBytes;
  LPVOID _Dst;
  HGLOBAL hMem;
  
  hMem = (HGLOBAL)0x0;
  if (param_1 != (uint *)0x0) {
    dwBytes = FUN_005038a0(param_1);
    FUN_005038de(param_1);
    hMem = GlobalAlloc(2,dwBytes);
    _Dst = GlobalLock(hMem);
    FID_conflict__memcpy(_Dst,(void *)*param_1,dwBytes);
    GlobalUnlock(hMem);
    FUN_00503904(param_1);
  }
  return hMem;
}


