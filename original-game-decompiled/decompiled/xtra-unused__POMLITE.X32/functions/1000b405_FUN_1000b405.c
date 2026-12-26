
/* ==== FUN_1000b405 @ 1000b405 ==== 
 * signature: undefined __stdcall FUN_1000b405(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b405-1000b40b
 */

void FUN_1000b405(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b40a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


