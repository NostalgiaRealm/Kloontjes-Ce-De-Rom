
/* ==== FUN_1001d271 @ 1001d271 ==== 
 * signature: undefined __fastcall FUN_1001d271(int * param_1)
 * body: 1001d271-1001d281
 */

void __fastcall FUN_1001d271(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x34))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1001d27e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))();
  return;
}


