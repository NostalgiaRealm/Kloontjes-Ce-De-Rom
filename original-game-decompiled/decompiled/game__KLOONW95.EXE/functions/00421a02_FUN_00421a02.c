
/* ==== FUN_00421a02 @ 00421a02 ==== 
 * signature: undefined4 __stdcall FUN_00421a02(undefined4 * param_1)
 * body: 00421a02-00421a33
 */

undefined4 FUN_00421a02(undefined4 *param_1)

{
  int *piVar1;
  short local_c;
  short local_a;
  
  piVar1 = *(int **)((int)param_1 + 10);
  FUN_004211bc(param_1,(int *)&local_c);
  piVar1[1] = -(int)local_a;
  *piVar1 = -(int)local_c;
  return 0;
}


