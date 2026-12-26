
/* ==== FUN_10003ea0 @ 10003ea0 ==== 
 * signature: undefined4 __stdcall FUN_10003ea0(int * param_1, int * param_2)
 * body: 10003ea0-10003ed2
 */

undefined4 FUN_10003ea0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


