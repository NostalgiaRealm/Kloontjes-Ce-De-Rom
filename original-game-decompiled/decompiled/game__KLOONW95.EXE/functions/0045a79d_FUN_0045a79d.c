
/* ==== FUN_0045a79d @ 0045a79d ==== 
 * signature: undefined __stdcall FUN_0045a79d(undefined4 * param_1)
 * body: 0045a79d-0045a7e3
 */

void FUN_0045a79d(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0045d58e(param_1,0x5657544c,*(int *)(DAT_0052d490 + 8));
  DAT_0052e600 = FUN_00426492((int)param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_004bff3f(puVar1);
    FUN_00502f5f(puVar1);
  }
  DAT_0052e600 = 0;
  return;
}


