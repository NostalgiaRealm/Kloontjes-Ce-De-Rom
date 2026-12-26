
/* ==== FUN_004fe283 @ 004fe283 ==== 
 * signature: undefined __stdcall FUN_004fe283(int param_1)
 * body: 004fe283-004fe2e2
 */

void FUN_004fe283(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_005360b0 == param_1) {
    DAT_005360b0 = 0;
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_004fd7e9();
    FUN_004fc851(param_1,0,0,0);
    if (iVar1 == param_1) {
      do {
        param_1 = *(int *)(param_1 + 0x90);
        if (param_1 == 0) goto LAB_004fe2cf;
      } while (*(char *)(param_1 + 0x6e) == '\0');
      FUN_004feecd(param_1);
LAB_004fe2cf:
      iVar3 = 1;
      iVar2 = FUN_004fd7e9();
      FUN_004fc93b(iVar1,iVar2,iVar3);
    }
  }
  return;
}


