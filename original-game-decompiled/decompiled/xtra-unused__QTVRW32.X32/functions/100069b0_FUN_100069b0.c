
/* ==== FUN_100069b0 @ 100069b0 ==== 
 * signature: undefined4 __cdecl FUN_100069b0(undefined2 * param_1)
 * body: 100069b0-100069f7
 */

undefined4 __cdecl FUN_100069b0(undefined2 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return 1;
}


