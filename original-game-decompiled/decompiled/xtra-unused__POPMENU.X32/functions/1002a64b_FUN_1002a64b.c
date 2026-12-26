
/* ==== FUN_1002a64b @ 1002a64b ==== 
 * signature: undefined FUN_1002a64b(void)
 * body: 1002a64b-1002a672;1002a678-1002a6a7;1002a6ad-1002a6b1
 */

void FUN_1002a64b(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  while (*(short *)(unaff_EBP + -0x14) = *(short *)(unaff_EBP + -0x14) + 1,
        *(short *)(unaff_EBP + -0x14) < *(short *)(unaff_EBP + -0xc)) {
    uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x70))
                      (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
    *(undefined4 *)(unaff_EBP + -4) = uVar1;
    if (*(int *)(unaff_EBP + -4) != 0) {
      iVar2 = FUN_1002a5b1(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -4),0,
                           *(short **)(unaff_EBP + 0x10));
      *(int *)(unaff_EBP + -0x20) = iVar2;
      if (*(int *)(unaff_EBP + -0x20) != 0) {
        thunk_FUN_1002a842();
        return;
      }
    }
  }
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x60))(*(undefined4 *)(unaff_EBP + 8),0);
  *(undefined4 *)(unaff_EBP + -0x20) = uVar1;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    thunk_FUN_1002a842();
    return;
  }
  iVar2 = FUN_1002a86f(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + 8));
  if (iVar2 != 0) {
    **(short **)(unaff_EBP + 0x10) = **(short **)(unaff_EBP + 0x10) + -1;
  }
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    thunk_FUN_1002a842();
    return;
  }
  FUN_1002a842();
  return;
}


