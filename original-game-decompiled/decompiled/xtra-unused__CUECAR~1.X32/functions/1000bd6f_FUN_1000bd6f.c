
/* ==== FUN_1000bd6f @ 1000bd6f ==== 
 * signature: undefined __fastcall FUN_1000bd6f(int * param_1)
 * body: 1000bd6f-1000bd82
 */

void __fastcall FUN_1000bd6f(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000bd7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


