
/* ==== FUN_0045a982 @ 0045a982 ==== 
 * signature: undefined __stdcall FUN_0045a982(undefined4 * param_1, short param_2)
 * body: 0045a982-0045a9e9
 */

void FUN_0045a982(undefined4 *param_1,short param_2)

{
  uint *puVar1;
  
  DAT_0052e600 = 0;
  if (0x407 < param_2) {
    puVar1 = FUN_0045d58e(param_1,0x56577463,*(int *)(DAT_0052d490 + 8));
    DAT_0052e600 = FUN_00426492((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_0043bf7b(puVar1);
      return;
    }
  }
  DAT_0052e600 = 0;
  FUN_0043bf4e();
  *(undefined2 *)(DAT_0052d490 + 0x7f0) = 0;
  return;
}


