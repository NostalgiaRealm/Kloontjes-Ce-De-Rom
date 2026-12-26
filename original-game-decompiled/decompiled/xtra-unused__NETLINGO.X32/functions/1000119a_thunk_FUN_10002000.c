
/* ==== thunk_FUN_10002000 @ 1000119a ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002000(int * param_1, int * param_2)
 * body: 1000119a-1000119e
 * thunk to: FUN_10002000
 */

undefined4 thunk_FUN_10002000(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


