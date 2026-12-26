
/* ==== FUN_1248_00e0 @ 1248:00e0 ==== 
 * signature: undefined2 __stdcall16far FUN_1248_00e0(undefined4 * param_1, int * param_2, undefined2 param_3, int param_4, undefined4 param_5)
 * body: 1248:00e0-1248:0105
 */

undefined2 __stdcall16far
FUN_1248_00e0(undefined4 *param_1,int *param_2,undefined2 param_3,int param_4,undefined4 param_5)

{
  if (*param_2 == param_4) {
    *param_1 = param_5;
    return 1;
  }
  return 0;
}


