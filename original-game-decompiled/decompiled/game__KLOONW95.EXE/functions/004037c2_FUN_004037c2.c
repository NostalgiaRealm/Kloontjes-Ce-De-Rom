
/* ==== FUN_004037c2 @ 004037c2 ==== 
 * signature: undefined __stdcall FUN_004037c2(int param_1)
 * body: 004037c2-00403824
 */

void FUN_004037c2(int param_1)

{
  if (*(uint **)(param_1 + 0x14) != (uint *)0x0) {
    *(int **)(param_1 + 0x1c) = DAT_0052d490;
    FUN_005038de(*(uint **)(param_1 + 0x14));
    DAT_0052d490 = (int *)**(undefined4 **)(param_1 + 0x14);
    if (*DAT_0052d490 != 0) {
      FUN_0045c7bc(DAT_0052d490);
    }
  }
  *(undefined4 **)(param_1 + 0x20) = DAT_0052e606;
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    FUN_005038de(*(uint **)(param_1 + 0x10));
    DAT_0052e606 = *(undefined4 **)(param_1 + 0x10);
    DAT_0052e60a = *DAT_0052e606;
  }
  return;
}


