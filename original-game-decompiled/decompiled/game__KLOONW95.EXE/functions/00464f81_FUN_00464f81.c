
/* ==== FUN_00464f81 @ 00464f81 ==== 
 * signature: undefined __stdcall FUN_00464f81(undefined * param_1, int param_2)
 * body: 00464f81-00464fad
 */

void FUN_00464f81(undefined *param_1,int param_2)

{
  FUN_004debdf(param_1);
  if (*(short *)(param_1 + 6) == 0xe000) {
    param_2 = *(int *)(param_1 + 0x6c);
  }
  if (param_2 != 0) {
    FUN_0042998d(param_2);
  }
  return;
}


