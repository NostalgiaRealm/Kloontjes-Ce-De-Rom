
/* ==== FUN_1001c867 @ 1001c867 ==== 
 * signature: undefined FUN_1001c867(void)
 * body: 1001c867-1001c88f;1001c895-1001c8c0;1001c8c6-1001c8f4;1001c8fa-1001c92b;1001c931-1001c949;1001c94f-1001c978;1001c97e-1001c9a6;1001c9ac-1001c9cc
 */

void FUN_1001c867(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  if (**(int **)(unaff_EBP + 8) == 0) {
    FUN_10006d90();
    *(undefined4 *)(unaff_EBP + -0x14) = 0xffffe0ba;
    thunk_FUN_1001c9cd();
    return;
  }
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    uVar1 = FUN_10019f77(*(int *)(unaff_EBP + 8),unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      thunk_FUN_1001c9cd();
      return;
    }
    *(undefined4 *)(unaff_EBP + -4) = 1;
  }
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x28))
                    (*(undefined4 *)(unaff_EBP + -0x10),**(undefined4 **)(unaff_EBP + 0x14),
                     unaff_EBP + -0xc);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    thunk_FUN_1001c9cd();
    return;
  }
  if (*(int *)(*(int *)(unaff_EBP + 0x14) + 4) == 0) {
    uVar1 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x24))
                      (*(undefined4 *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + 0x14) + 4);
    *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      thunk_FUN_1001c9cd();
      return;
    }
    if (*(int *)(*(int *)(unaff_EBP + 0x14) + 4) == 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0xffffd88b;
      thunk_FUN_1001c9cd();
      return;
    }
  }
  uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                    (**(undefined4 **)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                     unaff_EBP + -8);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    thunk_FUN_1001c9cd();
    return;
  }
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x38))
                    (*(undefined4 *)(unaff_EBP + -0xc),
                     *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 4),*(undefined4 *)(unaff_EBP + -8)
                    );
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    thunk_FUN_1001c9cd();
    return;
  }
  if (*(int *)(unaff_EBP + 0x10) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x34))
              (*(undefined4 *)(unaff_EBP + -0xc),*(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 4),
               *(undefined4 *)(unaff_EBP + 0x10));
  }
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0xc) + 8))(*(undefined4 *)(unaff_EBP + -0xc));
  }
  if ((*(int *)(unaff_EBP + -4) != 0) && (*(int *)(unaff_EBP + -0x10) != 0)) {
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
  }
  FUN_1001ca33();
  return;
}


