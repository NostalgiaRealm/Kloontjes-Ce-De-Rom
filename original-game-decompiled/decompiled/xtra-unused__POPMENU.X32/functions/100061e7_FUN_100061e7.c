
/* ==== FUN_100061e7 @ 100061e7 ==== 
 * signature: int * __stdcall FUN_100061e7(undefined4 param_1, int * param_2, int param_3)
 * body: 100061e7-1000621d
 */

int * FUN_100061e7(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_1002776a(*param_2);
  if (param_3 == 1) {
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


