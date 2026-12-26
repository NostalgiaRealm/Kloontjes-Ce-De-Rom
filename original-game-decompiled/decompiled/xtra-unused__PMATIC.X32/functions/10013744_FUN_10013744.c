
/* ==== FUN_10013744 @ 10013744 ==== 
 * signature: undefined __stdcall FUN_10013744(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 10013744-1001374a
 */

void FUN_10013744(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10013749. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


