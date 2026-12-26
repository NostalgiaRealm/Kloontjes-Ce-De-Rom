
/* ==== FUN_10012004 @ 10012004 ==== 
 * signature: undefined __stdcall FUN_10012004(undefined4 * param_1)
 * body: 10012004-10012066
 */

void FUN_10012004(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 1;
  return;
}


