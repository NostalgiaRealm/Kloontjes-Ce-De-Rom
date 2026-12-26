
/* ==== FUN_1000c36d @ 1000c36d ==== 
 * signature: DWORD __cdecl FUN_1000c36d(FARPROC param_1)
 * body: 1000c36d-1000c39a
 */

DWORD __cdecl FUN_1000c36d(FARPROC param_1)

{
  DWORD DVar1;
  bool bVar2;
  undefined3 extraout_var;
  DWORD *pDVar3;
  
  if ((param_1 != (FARPROC)0x0) &&
     (bVar2 = FUN_1000eaa9(param_1), CONCAT31(extraout_var,bVar2) == 0)) {
    return 0;
  }
  pDVar3 = FUN_1000d6d4();
  DVar1 = pDVar3[0x17];
  pDVar3 = FUN_1000d6d4();
  pDVar3[0x17] = (DWORD)param_1;
  return DVar1;
}


