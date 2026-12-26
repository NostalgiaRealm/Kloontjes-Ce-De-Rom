
/* ==== FUN_004fe90d @ 004fe90d ==== 
 * signature: undefined __stdcall FUN_004fe90d(int param_1)
 * body: 004fe90d-004fe93d
 */

void FUN_004fe90d(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_004fd7e9();
    if (iVar1 != param_1) {
      FUN_004fd858(param_1);
      FUN_004fc93b(iVar1,param_1,1);
    }
    DAT_005360b0 = param_1;
  }
  return;
}


