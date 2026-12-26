
/* ==== FUN_1001e659 @ 1001e659 ==== 
 * signature: undefined __stdcall FUN_1001e659(void)
 * body: 1001e659-1001e6f8
 */

void FUN_1001e659(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    if (**(int **)(unaff_EBP + 0x10) != 0) {
      *(undefined4 *)(unaff_EBP + -0x58) = **(undefined4 **)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x58);
      if (*(int *)(unaff_EBP + -0x54) != 0) {
        (**(code **)**(undefined4 **)(unaff_EBP + -0x54))(1);
      }
    }
    iVar1 = FUN_10017518(*(int *)(unaff_EBP + -0x34));
    *(int *)(unaff_EBP + -0x34) = iVar1;
  }
  if ((*(int *)(unaff_EBP + -0x30) != 0) && (*(int *)(*(int *)(unaff_EBP + 8) + 4) != 0)) {
    (**(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 4) + 0x14))
              (*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4),*(undefined4 *)(unaff_EBP + -0x30));
  }
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  FUN_1001e722();
  return;
}


