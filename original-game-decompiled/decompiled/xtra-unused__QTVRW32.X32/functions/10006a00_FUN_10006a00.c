
/* ==== FUN_10006a00 @ 10006a00 ==== 
 * signature: undefined4 __cdecl FUN_10006a00(undefined2 * param_1)
 * body: 10006a00-10006a21
 */

undefined4 __cdecl FUN_10006a00(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  SetRectEmpty((LPRECT)(param_1 + 8));
  return 1;
}


