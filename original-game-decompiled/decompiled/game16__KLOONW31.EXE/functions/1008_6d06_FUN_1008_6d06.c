
/* ==== FUN_1008_6d06 @ 1008:6d06 ==== 
 * signature: undefined __stdcall16near FUN_1008_6d06(undefined2 * param_1)
 * body: 1008:6d06-1008:6d06
 */

void FUN_1008_6d06(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1008_77ba(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


