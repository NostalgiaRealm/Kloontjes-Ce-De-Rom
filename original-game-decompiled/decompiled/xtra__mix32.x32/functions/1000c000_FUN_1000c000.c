
/* ==== FUN_1000c000 @ 1000c000 ==== 
 * signature: undefined __stdcall FUN_1000c000(undefined1 * param_1, undefined1 * param_2)
 * body: 1000c000-1000c03c
 */

void FUN_1000c000(undefined1 *param_1,undefined1 *param_2)

{
  *param_2 = param_1[7];
  param_2[1] = param_1[6];
  param_2[2] = param_1[5];
  param_2[3] = param_1[4];
  param_2[4] = param_1[3];
  param_2[5] = param_1[2];
  param_2[6] = param_1[1];
  param_2[7] = *param_1;
  return;
}


