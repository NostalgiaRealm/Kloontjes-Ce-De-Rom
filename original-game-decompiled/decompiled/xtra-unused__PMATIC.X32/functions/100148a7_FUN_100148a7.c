
/* ==== FUN_100148a7 @ 100148a7 ==== 
 * signature: DWORD __cdecl FUN_100148a7(FARPROC param_1)
 * body: 100148a7-100148d4
 */

DWORD __cdecl FUN_100148a7(FARPROC param_1)

{
  DWORD DVar1;
  bool bVar2;
  undefined3 extraout_var;
  DWORD *pDVar3;
  
  if ((param_1 != (FARPROC)0x0) &&
     (bVar2 = FUN_10017b6f(param_1), CONCAT31(extraout_var,bVar2) == 0)) {
    return 0;
  }
  pDVar3 = FUN_10015b33();
  DVar1 = pDVar3[0x17];
  pDVar3 = FUN_10015b33();
  pDVar3[0x17] = (DWORD)param_1;
  return DVar1;
}


