
/* ==== FUN_1608_be68 @ 1608:be68 ==== 
 * signature: undefined __stdcall16far FUN_1608_be68(undefined4 * param_1, undefined2 param_2)
 * body: 1608:be68-1608:be8a
 */

void __stdcall16far FUN_1608_be68(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 7;
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


