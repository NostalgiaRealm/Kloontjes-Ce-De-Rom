
/* ==== FUN_1610_5500 @ 1610:5500 ==== 
 * signature: undefined __stdcall16far FUN_1610_5500(undefined2 * param_1, int param_2, undefined2 param_3)
 * body: 1610:5500-1610:55d8
 */

void __stdcall16far FUN_1610_5500(undefined2 *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  uVar1 = FUN_1350_0546();
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = in_DX;
  FUN_1090_02b0(CONCAT22(*(int *)(param_2 + 2) + 1,*(int *)(param_2 + 4) + -9));
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -3,*(int *)(param_2 + 2) + 7);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -9,*(int *)(param_2 + 2) + 0xd);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -9,*(int *)(param_2 + 2) + 10);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -0xd,*(int *)(param_2 + 2) + 10);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -0xd,*(int *)(param_2 + 2) + 4);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -9,*(int *)(param_2 + 2) + 4);
  FUN_11f8_05e4(*(int *)(param_2 + 4) + -9,*(int *)(param_2 + 2) + 1);
  FUN_1350_0388();
  return;
}


