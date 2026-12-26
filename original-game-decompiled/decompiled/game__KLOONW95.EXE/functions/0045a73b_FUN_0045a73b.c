
/* ==== FUN_0045a73b @ 0045a73b ==== 
 * signature: undefined __stdcall FUN_0045a73b(undefined4 * param_1)
 * body: 0045a73b-0045a79c
 */

void FUN_0045a73b(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0045d58e(param_1,0x56574c42,*(int *)(DAT_0052d490 + 8));
  DAT_0052e600 = FUN_00426492((int)param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_004370d8(puVar1,(undefined4 *)(DAT_0052d490 + 0x30),(undefined4 *)(DAT_0052d490 + 0x34),
                 (short *)(DAT_0052d490 + 0x2e));
    FUN_00502f5f(puVar1);
  }
  DAT_0052e600 = 0;
  return;
}


