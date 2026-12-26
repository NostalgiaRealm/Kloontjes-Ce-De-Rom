
/* ==== FUN_100033f0 @ 100033f0 ==== 
 * signature: undefined4 * __fastcall FUN_100033f0(undefined4 * param_1)
 * body: 100033f0-10003425
 */

undefined4 * __fastcall FUN_100033f0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  FUN_10004110();
  return param_1;
}


