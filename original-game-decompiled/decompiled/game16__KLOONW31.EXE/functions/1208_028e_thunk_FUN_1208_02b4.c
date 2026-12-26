
/* ==== thunk_FUN_1208_02b4 @ 1208:028e ==== 
 * signature: undefined4 __stdcall16far thunk_FUN_1208_02b4(void)
 * body: 1208:028e-1208:0290
 * thunk to: FUN_1208_02b4
 */

undefined4 __stdcall16far thunk_FUN_1208_02b4(void)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  int *piVar3;
  
  piVar3 = FUN_1138_03fc((long)*(int *)(unaff_BP + -6));
  if (piVar3 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    DAT_1628_2b5c = piVar3;
    FUN_1008_08fc(piVar3,0xff,*(uint *)(unaff_BP + -6));
    *(undefined2 *)(unaff_BP + -0xc) =
         *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(unaff_BP + -0x10) + 6);
    piVar3 = (int *)*(undefined4 *)(unaff_BP + -0x10);
    iVar1 = ((int *)piVar3)[1];
    *(int *)(unaff_BP + -10) = *piVar3 + 8;
    *(int *)(unaff_BP + -8) = iVar1;
    uVar2 = DAT_1628_2b5c._2_2_;
    *(undefined2 *)(unaff_BP + -0x14) = (int *)DAT_1628_2b5c;
    *(undefined2 *)(unaff_BP + -0x12) = uVar2;
    *(undefined2 *)(unaff_BP + -0x16) = 0;
    while (*(int *)(unaff_BP + -0x16) < *(int *)(unaff_BP + -0xc)) {
      if (((*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 2) == -1) &&
          (*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 4) == -1)) &&
         (*(int *)((int)*(undefined4 *)(unaff_BP + -10) + 6) == -1)) {
        *(undefined1 *)*(undefined4 *)(unaff_BP + -0x14) = 0;
      }
      *(int *)(unaff_BP + -0x16) = *(int *)(unaff_BP + -0x16) + 1;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 8;
      uVar2 = *(undefined2 *)(unaff_BP + -0x12);
      *(int *)(unaff_BP + -0x14) = *(int *)(unaff_BP + -0x14) + 1;
    }
    *(undefined2 *)(unaff_BP + -4) = 1;
    piVar3 = DAT_1628_2b5c;
  }
  DAT_1628_2b5c._2_2_ = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1628_2b5c._0_2_ = (int *)piVar3;
  return CONCAT22(uVar2,*(undefined2 *)(unaff_BP + -4));
}


