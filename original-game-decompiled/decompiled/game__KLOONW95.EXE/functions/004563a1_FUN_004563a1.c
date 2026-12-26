
/* ==== FUN_004563a1 @ 004563a1 ==== 
 * signature: undefined4 __stdcall FUN_004563a1(undefined4 * param_1)
 * body: 004563a1-004563c3
 */

undefined4 FUN_004563a1(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00491368();
  param_1[1] = iVar1;
  *param_1 = 6;
  if (iVar1 == 0) {
    *param_1 = 2;
  }
  return 0;
}


