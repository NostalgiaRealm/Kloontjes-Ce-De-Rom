
/* ==== FUN_1000260d @ 1000260d ==== 
 * signature: undefined4 __stdcall FUN_1000260d(int * param_1, int * param_2)
 * body: 1000260d-1000263c
 */

undefined4 FUN_1000260d(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
     (uVar1 = 1, param_2[3] != param_1[3])) {
    uVar1 = 0;
  }
  return uVar1;
}


