
/* ==== FUN_1001da6a @ 1001da6a ==== 
 * signature: undefined FUN_1001da6a(void)
 * body: 1001da6a-1001daaf;1001dab5-1001db0a;1001db10-1001db3e;1001db44-1001db88;1001db8e-1001dbdf
 */

void FUN_1001da6a(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0xc) = **(undefined4 **)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -0x120) = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -0x124) = *(undefined4 *)(unaff_EBP + -0x120);
  FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x124));
  if ((*(uint *)(unaff_EBP + 0x14) & 0xffff) == 0) {
    **(undefined4 **)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + -0xc);
    thunk_FUN_1001dbe0();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x118) = 1;
  do {
    if (*(uint *)(unaff_EBP + -0xc) < *(uint *)(unaff_EBP + -0x118)) {
      FUN_1001dc04();
      return;
    }
    uVar1 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x1c))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x114),
                       unaff_EBP + -0x114);
    *(undefined4 *)(unaff_EBP + -0x11c) = uVar1;
    if (*(int *)(unaff_EBP + -0x11c) != 0) {
      thunk_FUN_1001dbe0();
      return;
    }
    uVar1 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x34))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x114),
                       unaff_EBP + -8);
    *(undefined4 *)(unaff_EBP + -0x11c) = uVar1;
    if (*(int *)(unaff_EBP + -0x11c) != 0) {
      thunk_FUN_1001dbe0();
      return;
    }
    if ((*(uint *)(unaff_EBP + 0x14) & 0xffff) == 1) {
      iVar2 = FUN_1001d257(*(int **)(unaff_EBP + 8),*(int **)(unaff_EBP + -8),unaff_EBP + -0x110,
                           0xff);
      *(int *)(unaff_EBP + -0x11c) = iVar2;
      if (*(int *)(unaff_EBP + -0x11c) != 0) {
        thunk_FUN_1001dbe0();
        return;
      }
      iVar2 = FUN_10016b00((byte *)(unaff_EBP + -0x110),*(byte **)(unaff_EBP + 0x10),0);
      if (iVar2 != 0) goto LAB_1001dbc3;
      (**(code **)(**(int **)(unaff_EBP + -8) + 8))(*(undefined4 *)(unaff_EBP + -8));
      *(undefined4 *)(unaff_EBP + -8) = 0;
    }
    else {
LAB_1001dbc3:
      **(int **)(unaff_EBP + 0x18) = **(int **)(unaff_EBP + 0x18) + 1;
      (**(code **)(**(int **)(unaff_EBP + -8) + 8))(*(undefined4 *)(unaff_EBP + -8));
      *(undefined4 *)(unaff_EBP + -8) = 0;
    }
    *(int *)(unaff_EBP + -0x118) = *(int *)(unaff_EBP + -0x118) + 1;
  } while( true );
}


