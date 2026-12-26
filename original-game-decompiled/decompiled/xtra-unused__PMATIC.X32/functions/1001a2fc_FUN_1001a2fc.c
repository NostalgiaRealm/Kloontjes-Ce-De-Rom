
/* ==== FUN_1001a2fc @ 1001a2fc ==== 
 * signature: undefined4 __stdcall FUN_1001a2fc(uint param_1)
 * body: 1001a2fc-1001a2fc
 */

undefined4 FUN_1001a2fc(uint param_1)

{
  DWORD *pDVar1;
  undefined4 uVar2;
  
  if (param_1 < DAT_10035be8) {
    FUN_10016167(param_1 + 0x42);
    uVar2 = FUN_1001a34c(param_1);
    FUN_100161cf(param_1 + 0x42);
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


