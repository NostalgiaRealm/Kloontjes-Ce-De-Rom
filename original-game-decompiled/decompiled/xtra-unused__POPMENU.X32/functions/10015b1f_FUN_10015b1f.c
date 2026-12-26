
/* ==== FUN_10015b1f @ 10015b1f ==== 
 * signature: undefined4 __stdcall FUN_10015b1f(int * param_1, int * param_2)
 * body: 10015b1f-10015b82
 */

undefined4 FUN_10015b1f(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


