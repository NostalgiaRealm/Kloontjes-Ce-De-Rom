
/* ==== FUN_1000bf80 @ 1000bf80 ==== 
 * signature: undefined __stdcall FUN_1000bf80(undefined1 * param_1, undefined1 * param_2)
 * body: 1000bf80-1000bfa4
 */

void FUN_1000bf80(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[3];
  param_2[1] = param_1[2];
  param_2[2] = param_1[1];
  param_2[3] = *param_1;
  return;
}


