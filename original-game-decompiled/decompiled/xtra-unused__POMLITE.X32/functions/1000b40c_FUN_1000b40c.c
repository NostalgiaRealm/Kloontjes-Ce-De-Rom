
/* ==== FUN_1000b40c @ 1000b40c ==== 
 * signature: undefined __stdcall FUN_1000b40c(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b40c-1000b412
 */

void FUN_1000b40c(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b411. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


