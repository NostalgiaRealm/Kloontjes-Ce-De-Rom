
/* ==== FUN_100142a1 @ 100142a1 ==== 
 * signature: undefined __fastcall FUN_100142a1(int * param_1)
 * body: 100142a1-100142b1
 */

void __fastcall FUN_100142a1(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x34))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100142ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))();
  return;
}


