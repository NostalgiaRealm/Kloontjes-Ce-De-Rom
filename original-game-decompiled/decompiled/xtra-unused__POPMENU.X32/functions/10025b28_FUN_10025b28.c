
/* ==== FUN_10025b28 @ 10025b28 ==== 
 * signature: undefined __stdcall FUN_10025b28(void)
 * body: 10025b28-10025b98
 */

void FUN_10025b28(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  FUN_1000de5c(*(int *)(*(int *)(unaff_EBP + -0x15c) + 4));
  if (*(int *)(unaff_EBP + -0x150) == 0) {
    uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x15c) + 4))
                      (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x34),
                       unaff_EBP + -0x1c,*(uint *)(unaff_EBP + -0x20) & 0xffff,unaff_EBP + -0x30,
                       **(undefined4 **)(unaff_EBP + 0x1c),*(undefined4 *)(unaff_EBP + 0x18),
                       *(undefined4 *)(unaff_EBP + 0x20));
    *(undefined4 *)(unaff_EBP + -0x150) = uVar1;
    FUN_10025eec(unaff_EBP + -0x30,unaff_EBP + -0x1c);
  }
  FUN_10025bf6();
  return;
}


