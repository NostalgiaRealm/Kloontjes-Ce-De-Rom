
/* ==== FUN_10006175 @ 10006175 ==== 
 * signature: int * __stdcall FUN_10006175(undefined4 param_1, int * param_2, int param_3)
 * body: 10006175-100061ab
 */

int * FUN_10006175(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10027697(*param_2);
  if (param_3 == 1) {
    *piVar1 = *piVar1 + 1;
  }
  return piVar1;
}


