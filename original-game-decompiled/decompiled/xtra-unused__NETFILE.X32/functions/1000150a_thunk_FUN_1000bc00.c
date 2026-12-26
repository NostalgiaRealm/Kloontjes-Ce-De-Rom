
/* ==== thunk_FUN_1000bc00 @ 1000150a ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000bc00(int * param_1, int * param_2)
 * body: 1000150a-1000150e
 * thunk to: FUN_1000bc00
 */

undefined4 thunk_FUN_1000bc00(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}


