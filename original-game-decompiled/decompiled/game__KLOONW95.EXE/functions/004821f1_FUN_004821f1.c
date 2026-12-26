
/* ==== FUN_004821f1 @ 004821f1 ==== 
 * signature: undefined __stdcall FUN_004821f1(undefined4 * param_1, byte * param_2)
 * body: 004821f1-0048220f
 */

void FUN_004821f1(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00482210(param_2);
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return;
}


