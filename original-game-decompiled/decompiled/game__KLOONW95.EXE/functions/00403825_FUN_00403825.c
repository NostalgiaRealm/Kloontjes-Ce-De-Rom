
/* ==== FUN_00403825 @ 00403825 ==== 
 * signature: undefined __stdcall FUN_00403825(int param_1)
 * body: 00403825-00403878
 */

void FUN_00403825(int param_1)

{
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_00503904(*(uint **)(param_1 + 0x10));
    DAT_0052e606 = *(undefined4 **)(param_1 + 0x20);
    DAT_0052e60a = *DAT_0052e606;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*DAT_0052d490 != 0) {
      FUN_0045c7ec(DAT_0052d490);
    }
    DAT_0052d490 = *(int **)(param_1 + 0x1c);
    FUN_00503904(*(uint **)(param_1 + 0x14));
  }
  return;
}


