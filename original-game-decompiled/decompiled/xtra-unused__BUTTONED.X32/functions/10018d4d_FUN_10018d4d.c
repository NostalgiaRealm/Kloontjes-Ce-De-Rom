
/* ==== FUN_10018d4d @ 10018d4d ==== 
 * signature: undefined __fastcall FUN_10018d4d(int * param_1)
 * body: 10018d4d-10018d60
 */

void __fastcall FUN_10018d4d(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10018d5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


