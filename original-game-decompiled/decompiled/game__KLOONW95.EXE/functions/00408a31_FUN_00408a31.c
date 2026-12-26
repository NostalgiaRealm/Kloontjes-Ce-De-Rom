
/* ==== FUN_00408a31 @ 00408a31 ==== 
 * signature: undefined __stdcall FUN_00408a31(int param_1)
 * body: 00408a31-00408a5a
 */

void FUN_00408a31(int param_1)

{
  if ((**(int **)(param_1 + 0x20) != 0) &&
     ((*(byte *)((int)*(int **)(param_1 + 0x20) + 10) & 0x10) != 0)) {
    FUN_00408217(param_1,*(int *)(param_1 + 4),'\0');
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


