
/* ==== FUN_10016f00 @ 10016f00 ==== 
 * signature: undefined __stdcall FUN_10016f00(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 10016f00-10016fbe
 */

void FUN_10016f00(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar1 == 2) || (iVar1 == 1)) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  if ((param_3 == 0xfac9) || (param_3 == 0)) {
    if ((param_4 != 0xfac9) && ((param_4 != 0 && (param_5 != 0)))) {
      *(int *)(*(int *)(param_1 + 4) + 0x50) =
           (*(int *)(*(int *)(param_1 + 4) + 0x60) << 8) / param_5;
      *(int *)(*(int *)(param_1 + 4) + 0x54) =
           (*(int *)(*(int *)(param_1 + 4) + 100) << 8) / param_4;
    }
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = (int)(0x6400 / (longlong)param_3);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  return;
}


