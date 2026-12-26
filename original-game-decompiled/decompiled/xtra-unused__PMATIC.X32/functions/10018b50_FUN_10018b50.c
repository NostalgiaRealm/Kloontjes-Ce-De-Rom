
/* ==== FUN_10018b50 @ 10018b50 ==== 
 * signature: DWORD __cdecl FUN_10018b50(uint param_1, LONG param_2, DWORD param_3)
 * body: 10018b50-10018ba7
 */

DWORD __cdecl FUN_10018b50(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_10035be8) {
    FUN_10016167(param_1 + 0x42);
    DVar2 = FUN_10018ba8(param_1,param_2,param_3);
    FUN_100161cf(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    pDVar1 = FUN_10014d2e();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}


