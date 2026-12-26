
/* ==== FUN_1000b413 @ 1000b413 ==== 
 * signature: undefined __stdcall FUN_1000b413(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b413-1000b419
 */

void FUN_1000b413(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


