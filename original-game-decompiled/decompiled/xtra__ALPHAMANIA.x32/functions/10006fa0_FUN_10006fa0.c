
/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: int * __stdcall FUN_10006fa0(int * param_1)
 * body: 10006fa0-10006fd0
 */

int * FUN_10006fa0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10006ca0((int)param_1);
  if (piVar1 == param_1) {
    param_1 = (int *)param_1[1];
  }
  if (piVar1 != (int *)0x0) {
    FUN_100069d0(piVar1);
    FUN_100253b0(piVar1);
  }
  return param_1;
}


