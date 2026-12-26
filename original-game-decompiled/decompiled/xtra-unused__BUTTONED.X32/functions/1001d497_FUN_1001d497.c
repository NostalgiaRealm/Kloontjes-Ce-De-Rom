
/* ==== FUN_1001d497 @ 1001d497 ==== 
 * signature: HGLOBAL __cdecl FUN_1001d497(LPCSTR param_1)
 * body: 1001d497-1001d4c6
 */

HGLOBAL __cdecl FUN_1001d497(LPCSTR param_1)

{
  int iVar1;
  HGLOBAL _Dst;
  
  iVar1 = lstrlenA(param_1);
  _Dst = GlobalAlloc(0x2000,iVar1 + 1U);
  FID_conflict__memcpy(_Dst,param_1,iVar1 + 1U);
  return _Dst;
}


