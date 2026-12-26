
/* ==== FUN_10012e5c @ 10012e5c ==== 
 * signature: HGLOBAL __cdecl FUN_10012e5c(LPCSTR param_1)
 * body: 10012e5c-10012e8b
 */

HGLOBAL __cdecl FUN_10012e5c(LPCSTR param_1)

{
  int iVar1;
  HGLOBAL _Dst;
  
  iVar1 = lstrlenA(param_1);
  _Dst = GlobalAlloc(0x2000,iVar1 + 1U);
  FID_conflict__memcpy(_Dst,param_1,iVar1 + 1U);
  return _Dst;
}


