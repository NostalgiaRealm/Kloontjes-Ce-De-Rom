
/* ==== FUN_1001374b @ 1001374b ==== 
 * signature: undefined __stdcall FUN_1001374b(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1001374b-10013751
 */

void FUN_1001374b(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x10013750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


