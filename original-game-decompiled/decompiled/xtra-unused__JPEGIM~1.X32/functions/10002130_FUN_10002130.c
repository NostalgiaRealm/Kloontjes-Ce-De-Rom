
/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined4 __stdcall FUN_10002130(int * param_1, int * param_2)
 * body: 10002130-10002162
 */

undefined4 FUN_10002130(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


