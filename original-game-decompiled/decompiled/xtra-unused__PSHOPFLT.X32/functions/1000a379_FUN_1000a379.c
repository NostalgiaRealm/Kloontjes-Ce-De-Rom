
/* ==== FUN_1000a379 @ 1000a379 ==== 
 * signature: undefined4 __cdecl FUN_1000a379(undefined2 * param_1, undefined2 * param_2)
 * body: 1000a379-1000a3bd
 */

undefined4 __cdecl FUN_1000a379(undefined2 *param_1,undefined2 *param_2)

{
  param_2[2] = *param_1;
  param_2[1] = param_2[2];
  *param_2 = param_2[1];
  return 0;
}


