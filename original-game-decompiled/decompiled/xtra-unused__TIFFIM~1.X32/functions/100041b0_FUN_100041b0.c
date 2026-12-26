
/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: undefined4 __stdcall FUN_100041b0(int * param_1, int * param_2)
 * body: 100041b0-100041e2
 */

undefined4 FUN_100041b0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


