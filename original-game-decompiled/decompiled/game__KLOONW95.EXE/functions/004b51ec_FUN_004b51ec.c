
/* ==== FUN_004b51ec @ 004b51ec ==== 
 * signature: undefined __stdcall FUN_004b51ec(undefined4 * param_1)
 * body: 004b51ec-004b5255
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b5256-004b525e
 */

void FUN_004b51ec(undefined4 *param_1)

{
  undefined4 uVar1;
  long local_c;
  uint local_8;
  
  do {
    WaitForSingleObject((HANDLE)param_1[7],0xffffffff);
    if (param_1[6] != 0) {
      local_8 = param_1[2];
      uVar1 = FUN_004b5063(param_1[4],param_1[1],(char *)*param_1,&local_8);
      param_1[5] = uVar1;
      param_1[3] = local_8;
    }
    ReleaseSemaphore((HANDLE)param_1[8],1,&local_c);
  } while (param_1[6] != 0);
  FUN_004b51d0(param_1 + 8);
  FUN_004b51d0(param_1 + 7);
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


