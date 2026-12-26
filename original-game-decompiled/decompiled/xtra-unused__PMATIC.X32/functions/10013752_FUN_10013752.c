
/* ==== FUN_10013752 @ 10013752 ==== 
 * signature: undefined __stdcall FUN_10013752(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10013752-10013758
 */

void FUN_10013752(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10013757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


