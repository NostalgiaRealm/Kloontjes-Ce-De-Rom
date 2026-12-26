
/* ==== FUN_1000308d @ 1000308d ==== 
 * signature: undefined4 __stdcall FUN_1000308d(int param_1, undefined4 param_2)
 * body: 1000308d-1000309f
 */

undefined4 FUN_1000308d(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return 0;
}


