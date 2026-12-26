
/* ==== FUN_10006480 @ 10006480 ==== 
 * signature: undefined FUN_10006480(void)
 * body: 10006480-100065a7
 */

void FUN_10006480(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + 0x10) + 0x18))
            (0xc,*(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x28));
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
  while( true ) {
    uVar1 = FUN_1000dea4(*(undefined4 **)(*(int *)(unaff_EBP + -0x18) + 0x28));
    if (uVar1 < *(uint *)(unaff_EBP + -0x10)) break;
    FUN_1000dda3(*(void **)(*(int *)(unaff_EBP + -0x18) + 0x2c),*(uint *)(unaff_EBP + -0x10),
                 unaff_EBP + -8);
    FUN_1001d9ef(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + -8),&DAT_1003e60c,1,
                 (uint *)(unaff_EBP + -4));
    if (*(int *)(unaff_EBP + -4) == 0) {
      (**(code **)(**(int **)(unaff_EBP + 0x10) + 0x20))(0xc,*(undefined4 *)(unaff_EBP + -0x10));
    }
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
  }
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x18) =
       **(undefined4 **)(*(int *)(unaff_EBP + 0xc) + 0xc);
  FUN_100066f6(*(void **)(unaff_EBP + -0x18),*(int **)(unaff_EBP + 8),
               **(uint **)(*(int *)(unaff_EBP + 0xc) + 0xc));
  (**(code **)(**(int **)(unaff_EBP + 0x10) + 0x18))
            (0xe,*(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x30));
  (**(code **)(**(int **)(unaff_EBP + 0x10) + 0xc))
            (0xc,*(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x18),1);
  if (*(int *)(*(int *)(unaff_EBP + -0x18) + 0x30) != 0) {
    iVar2 = FUN_1001dc09(*(undefined4 **)(*(int *)(unaff_EBP + -0x18) + 0x30),
                         *(int **)(*(int *)(unaff_EBP + 0xc) + 0xc));
    *(int *)(unaff_EBP + -0xc) = iVar2;
    (**(code **)(**(int **)(unaff_EBP + 0x10) + 0xc))(0xe,*(undefined4 *)(unaff_EBP + -0xc),1);
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x1c) = *(undefined4 *)(unaff_EBP + -0xc);
  }
  FUN_100065b5();
  return;
}


