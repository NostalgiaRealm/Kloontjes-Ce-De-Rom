
/* ==== thunk_FUN_100014f0 @ 10001159 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100014f0(int * param_1, int * param_2)
 * body: 10001159-1000115d
 * thunk to: FUN_100014f0
 */

undefined4 thunk_FUN_100014f0(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}


