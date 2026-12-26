
/* ==== FUN_10025080 @ 10025080 ==== 
 * signature: undefined __stdcall FUN_10025080(int param_1, undefined4 * param_2, int param_3)
 * body: 10025080-1002510d
 */

void FUN_10025080(int param_1,undefined4 *param_2,int param_3)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  if ((param_3 == 0xf231) || (param_3 < 1)) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = (int)(0x6400 / (longlong)param_3);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  return;
}


