
/* ==== FUN_004672b4 @ 004672b4 ==== 
 * signature: undefined __stdcall FUN_004672b4(short * param_1)
 * body: 004672b4-004672f4
 */

void FUN_004672b4(short *param_1)

{
  if (*(undefined **)(param_1 + 1) != (undefined *)0x0) {
    FUN_004debdf(*(undefined **)(param_1 + 1));
    if (*param_1 < 2) {
      FUN_004dc150((undefined *)(param_1 + 5));
    }
    else {
      FUN_004dc089((undefined *)(param_1 + 5));
    }
  }
  if (*(int *)(param_1 + 3) != 0) {
    FUN_0042998d(*(int *)(param_1 + 3));
    FUN_0042a05d(*(uint **)(param_1 + 0x3b));
  }
  return;
}


