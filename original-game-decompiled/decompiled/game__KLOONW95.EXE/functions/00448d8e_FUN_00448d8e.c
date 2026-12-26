
/* ==== FUN_00448d8e @ 00448d8e ==== 
 * signature: undefined4 __stdcall FUN_00448d8e(undefined4 * param_1)
 * body: 00448d8e-00448db9
 */

undefined4 FUN_00448d8e(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[1] != 0) {
    piVar1 = (int *)FUN_0044693f((undefined4 *)*param_1);
    FUN_00494228(piVar1,'\0');
    FUN_00446950();
    param_1[1] = 0;
  }
  return 0;
}


