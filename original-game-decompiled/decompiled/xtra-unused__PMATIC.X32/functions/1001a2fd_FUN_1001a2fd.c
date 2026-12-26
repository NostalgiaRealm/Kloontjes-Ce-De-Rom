
/* ==== FUN_1001a2fd @ 1001a2fd ==== 
 * signature: undefined4 __cdecl FUN_1001a2fd(undefined4 param_1, uint param_2)
 * body: 1001a2fd-1001a34b
 */

undefined4 __cdecl FUN_1001a2fd(undefined4 param_1,uint param_2)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_2 < DAT_10035be8) {
    FUN_10016167(param_2 + 0x42);
    uVar2 = FUN_1001a34c(param_2);
    FUN_100161cf(param_2 + 0x42);
  }
  else {
    pDVar1 = FUN_10014d25();
    *pDVar1 = 9;
    pDVar1 = FUN_10014d2e();
    *pDVar1 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


