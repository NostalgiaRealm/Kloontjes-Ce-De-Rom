
/* ==== FUN_1000d5f0 @ 1000d5f0 ==== 
 * signature: undefined4 __stdcall FUN_1000d5f0(int * param_1, int * param_2)
 * body: 1000d5f0-1000d622
 */

undefined4 FUN_1000d5f0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}


