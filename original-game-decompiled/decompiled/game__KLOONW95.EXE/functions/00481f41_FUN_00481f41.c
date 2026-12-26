
/* ==== FUN_00481f41 @ 00481f41 ==== 
 * signature: undefined __stdcall FUN_00481f41(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00481f41-00481f6b
 */

void FUN_00481f41(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00481f22(param_1,param_2);
  if (iVar1 == 0) {
    *param_3 = 4;
  }
  else {
    *param_3 = 9;
    param_3[1] = iVar1;
  }
  return;
}


