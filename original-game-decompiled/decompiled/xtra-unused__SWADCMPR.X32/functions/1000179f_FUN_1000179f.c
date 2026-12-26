
/* ==== FUN_1000179f @ 1000179f ==== 
 * signature: undefined4 __stdcall FUN_1000179f(int * param_1, int * param_2)
 * body: 1000179f-100017ce
 */

undefined4 FUN_1000179f(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_1 != *param_2) || (param_1[1] != param_2[1])) || (param_1[2] != param_2[2])) ||
     (uVar1 = 1, param_1[3] != param_2[3])) {
    uVar1 = 0;
  }
  return uVar1;
}


