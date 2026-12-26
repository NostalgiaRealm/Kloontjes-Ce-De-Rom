
/* ==== FUN_0043b443 @ 0043b443 ==== 
 * signature: undefined __stdcall FUN_0043b443(int param_1, uint param_2)
 * body: 0043b443-0043b47d
 */

void FUN_0043b443(int param_1,uint param_2)

{
  if ((&DAT_00527a48)[param_1] != param_2) {
    FUN_0043b48b(param_2);
  }
  if (param_2 != 0) {
    *(short *)(&DAT_00527a58 + param_1 * 2) = *(short *)(&DAT_00527a58 + param_1 * 2) + -1;
  }
  if (*(short *)(&DAT_00527a58 + param_1 * 2) < 0) {
    *(short *)(&DAT_00527a58 + param_1 * 2) = 0;
  }
  return;
}


