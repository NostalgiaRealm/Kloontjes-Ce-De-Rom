
/* ==== FUN_004d4fd3 @ 004d4fd3 ==== 
 * signature: undefined __stdcall FUN_004d4fd3(undefined4 param_1, undefined4 * param_2)
 * body: 004d4fd3-004d5025
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d4fd3(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined2 extraout_var;
  
  bVar1 = FUN_004dc3a6(&DAT_00537036,param_2);
  if (bVar1) {
    FUN_004d4dd1(CONCAT22(extraout_var,(short)param_1 + 8),0);
  }
  else {
    FUN_004d4dd1(param_1,8);
    FUN_004d4f2e(8,param_2);
    _DAT_00537036 = *param_2;
    _DAT_0053703a = param_2[1];
  }
  FUN_004d4e62();
  return;
}


