
/* ==== FUN_00448d62 @ 00448d62 ==== 
 * signature: undefined4 __stdcall FUN_00448d62(undefined4 * param_1)
 * body: 00448d62-00448d8d
 */

undefined4 FUN_00448d62(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)FUN_0044693f((undefined4 *)*param_1);
    FUN_00493df7(piVar1);
    FUN_00446950();
    param_1[1] = 1;
  }
  return 0;
}


