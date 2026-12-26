
/* ==== FUN_004f5652 @ 004f5652 ==== 
 * signature: undefined __stdcall FUN_004f5652(int param_1, undefined4 * param_2, undefined2 * param_3, undefined4 * param_4)
 * body: 004f5652-004f568d
 */

void FUN_004f5652(int param_1,undefined4 *param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  FUN_004f55d2(param_1,param_4);
  if (*(int *)(param_1 + 0x10) == 0) {
    *param_3 = *(undefined2 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 6);
  }
  else {
    *param_3 = *(undefined2 *)(param_1 + 0xe);
    uVar1 = *(undefined4 *)(param_1 + 10);
  }
  *param_2 = uVar1;
  return;
}


