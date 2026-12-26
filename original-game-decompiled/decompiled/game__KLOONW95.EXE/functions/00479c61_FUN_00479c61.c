
/* ==== FUN_00479c61 @ 00479c61 ==== 
 * signature: undefined __stdcall FUN_00479c61(uint * param_1, int * param_2)
 * body: 00479c61-00479ca8
 */

void FUN_00479c61(uint *param_1,int *param_2)

{
  if (param_1 != (uint *)0x0) {
    FUN_004864d4((int)param_1);
    if (*(int *)(*param_1 + 8) == DAT_005349f0) {
      DAT_005349f0 = 0;
    }
    FUN_00482a6a(*(uint **)(*param_2 + 4));
    FUN_00481971(*(uint **)(*param_1 + 8));
    FUN_00502f5f(param_1);
  }
  return;
}


