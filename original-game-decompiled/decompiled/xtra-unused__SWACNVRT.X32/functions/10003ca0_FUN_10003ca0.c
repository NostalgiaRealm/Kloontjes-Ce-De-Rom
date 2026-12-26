
/* ==== FUN_10003ca0 @ 10003ca0 ==== 
 * signature: undefined4 __stdcall FUN_10003ca0(int * param_1)
 * body: 10003ca0-10003cb8
 */

undefined4 FUN_10003ca0(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return *(undefined4 *)(param_1[4] + 4);
}


