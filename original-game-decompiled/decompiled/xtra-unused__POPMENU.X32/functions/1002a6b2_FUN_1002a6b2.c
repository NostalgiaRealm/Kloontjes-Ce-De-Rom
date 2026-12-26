
/* ==== FUN_1002a6b2 @ 1002a6b2 ==== 
 * signature: undefined FUN_1002a6b2(void)
 * body: 1002a6b2-1002a6f5;1002a6fb-1002a75e;1002a764-1002a7cf;1002a7da-1002a841
 */

void FUN_1002a6b2(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  
  uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x70))
                    (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined4 *)(unaff_EBP + -4) = uVar2;
  if (*(int *)(unaff_EBP + -4) != 0) {
    iVar3 = FUN_1002a5b1(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -4),0,
                         *(short **)(unaff_EBP + 0x10));
    *(int *)(unaff_EBP + -0x20) = iVar3;
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      thunk_FUN_1002a842();
      return;
    }
  }
  uVar2 = FUN_10029cc4(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + 8),0);
  *(short *)(unaff_EBP + -0x18) = (short)uVar2;
  FUN_1002ae38(*(void **)(unaff_EBP + -0x24),(short)*(undefined4 *)(unaff_EBP + -0x18),
               (undefined4 *)(unaff_EBP + -8),(undefined2 *)(unaff_EBP + -0x10),
               (undefined2 *)(unaff_EBP + -0x1c));
  if ((*(short *)(unaff_EBP + -0xc) == 1) && (*(int *)(unaff_EBP + -8) != 0)) {
    uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x60))(*(undefined4 *)(unaff_EBP + 8),0);
    *(undefined4 *)(unaff_EBP + -0x20) = uVar2;
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      thunk_FUN_1002a842();
      return;
    }
    (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x98))
              (*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -0x1c),
               *(undefined4 *)(unaff_EBP + -0x10));
    iVar3 = FUN_1002a86f(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + 8));
    if (iVar3 != 0) {
      **(short **)(unaff_EBP + 0x10) = **(short **)(unaff_EBP + 0x10) + -1;
    }
    FUN_1002a842();
    return;
  }
  uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x90))
                    (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                     *(undefined4 *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -0x20) = uVar2;
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    thunk_FUN_1002a842();
    return;
  }
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x74))(*(undefined4 *)(unaff_EBP + 8));
  *(undefined2 *)(unaff_EBP + -0xc) = uVar1;
  *(undefined2 *)(unaff_EBP + -0x14) = *(undefined2 *)(unaff_EBP + 0xc);
  while (*(short *)(unaff_EBP + -0x14) <= *(short *)(unaff_EBP + -0xc)) {
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 0x78))
                      (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x14));
    if (iVar3 != 0) {
      FUN_1002afca(*(void **)(unaff_EBP + -0x24),*(int *)(unaff_EBP + 8),
                   *(short *)(unaff_EBP + -0x14) + 1,-1);
    }
    *(short *)(unaff_EBP + -0x14) = *(short *)(unaff_EBP + -0x14) + 1;
  }
  FUN_1002a868();
  return;
}


