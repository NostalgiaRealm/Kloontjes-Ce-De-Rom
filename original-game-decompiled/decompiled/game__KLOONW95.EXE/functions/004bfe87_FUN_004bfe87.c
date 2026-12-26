
/* ==== FUN_004bfe87 @ 004bfe87 ==== 
 * signature: undefined __stdcall FUN_004bfe87(short param_1)
 * body: 004bfe87-004bfed5
 */

void FUN_004bfe87(short param_1)

{
  uint *puVar1;
  
  if (*(int **)(DAT_0052d490 + 0x38) != (int *)0x0) {
    if ((0 < param_1) && (param_1 < 9)) {
      if (*(int *)(**(int **)(DAT_0052d490 + 0x38) + -0x10 + param_1 * 0x10) == 0) {
        FUN_004bfa82(param_1);
      }
      puVar1 = *(uint **)(**(int **)(DAT_0052d490 + 0x38) + -0x10 + param_1 * 0x10);
      if (puVar1 != (uint *)0x0) {
        FUN_004ddff8(puVar1);
      }
    }
  }
  return;
}


