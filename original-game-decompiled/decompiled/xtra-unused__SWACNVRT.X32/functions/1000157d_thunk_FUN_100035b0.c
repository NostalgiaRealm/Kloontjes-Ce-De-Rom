
/* ==== thunk_FUN_100035b0 @ 1000157d ==== 
 * signature: undefined4 __stdcall thunk_FUN_100035b0(int * param_1, int * param_2)
 * body: 1000157d-10001581
 * thunk to: FUN_100035b0
 */

undefined4 thunk_FUN_100035b0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


