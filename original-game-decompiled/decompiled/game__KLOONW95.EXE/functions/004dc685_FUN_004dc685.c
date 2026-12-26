
/* ==== FUN_004dc685 @ 004dc685 ==== 
 * signature: undefined __stdcall FUN_004dc685(undefined4 * param_1)
 * body: 004dc685-004dc6aa
 */

void FUN_004dc685(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(short *)(DAT_005365d0 + 6) < 0) && (*(int **)(DAT_005365d0 + 8) != (int *)0x0)) {
    iVar1 = **(int **)(DAT_005365d0 + 8);
    *(undefined4 *)(iVar1 + 6) = *param_1;
    *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(param_1 + 1);
  }
  return;
}


