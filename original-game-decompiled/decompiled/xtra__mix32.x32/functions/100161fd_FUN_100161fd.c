
/* ==== FUN_100161fd @ 100161fd ==== 
 * signature: DWORD __cdecl FUN_100161fd(uint param_1, LONG param_2, DWORD param_3)
 * body: 100161fd-10016254
 */

DWORD __cdecl FUN_100161fd(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD *pDVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_1001d130) {
    FUN_10012d81(param_1 + 0x42);
    DVar2 = FUN_10016255(param_1,param_2,param_3);
    FUN_10012de9(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_100135b2();
    *pDVar1 = 9;
    pDVar1 = FUN_100135bb();
    *pDVar1 = 0;
    DVar2 = 0xffffffff;
  }
  return DVar2;
}


