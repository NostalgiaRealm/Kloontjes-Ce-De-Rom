
/* ==== FUN_10018922 @ 10018922 ==== 
 * signature: DWORD __cdecl FUN_10018922(uint param_1, LONG param_2, DWORD param_3)
 * body: 10018922-10018979
 */

DWORD __cdecl FUN_10018922(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_1001f158) {
    FUN_10015a17(param_1 + 0x42);
    DVar2 = FUN_1001897a(param_1,param_2,param_3);
    FUN_10015a7f(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_10018741();
    *pDVar1 = 9;
    pDVar1 = FUN_1001874a();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}


