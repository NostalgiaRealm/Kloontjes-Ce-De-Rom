
/* ==== FUN_10006042 @ 10006042 ==== 
 * signature: undefined4 __cdecl FUN_10006042(undefined4 * param_1)
 * body: 10006042-1000606e
 */

undefined4 __cdecl FUN_10006042(undefined4 *param_1)

{
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 2;
  return *param_1;
}


