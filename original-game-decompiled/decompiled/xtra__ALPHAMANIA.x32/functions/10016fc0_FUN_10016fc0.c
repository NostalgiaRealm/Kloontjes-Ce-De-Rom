
/* ==== FUN_10016fc0 @ 10016fc0 ==== 
 * signature: undefined __stdcall FUN_10016fc0(int param_1, undefined4 * param_2, int param_3)
 * body: 10016fc0-10017014
 */

void FUN_10016fc0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar1 == 2) || (iVar1 == 1)) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  if ((param_3 != 0xfac9) && (param_3 != 0)) {
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = (int)(0x6400 / (longlong)param_3);
  }
  return;
}


