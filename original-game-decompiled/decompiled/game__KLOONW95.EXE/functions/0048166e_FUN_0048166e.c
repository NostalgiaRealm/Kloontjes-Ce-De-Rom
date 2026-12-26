
/* ==== FUN_0048166e @ 0048166e ==== 
 * signature: undefined __stdcall FUN_0048166e(int * param_1)
 * body: 0048166e-004816b0
 */

void FUN_0048166e(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_00534a02 != 2)) {
    FUN_004825f0(DAT_00534a04,DAT_00534a08);
    DAT_00534a04 = *param_1;
    DAT_00534a08 = (uint *)param_1[1];
    FUN_0048262f(&DAT_00534a04);
  }
  return;
}


