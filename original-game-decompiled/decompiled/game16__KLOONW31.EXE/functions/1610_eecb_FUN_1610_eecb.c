
/* ==== FUN_1610_eecb @ 1610:eecb ==== 
 * signature: undefined FUN_1610_eecb(void)
 * body: 1610:eecb-1610:efb6
 */

void FUN_1610_eecb(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  iVar4 = *(int *)(unaff_BP + -8) + -1 + (uint)(*(int *)(unaff_BP + -10) != 0);
  if ((*(int *)(unaff_BP + -0xe) <= iVar4) &&
     ((*(int *)(unaff_BP + -0xe) < iVar4 ||
      (*(uint *)(unaff_BP + -0x10) < *(int *)(unaff_BP + -10) - 1U)))) {
    iVar4 = *(int *)(unaff_BP + -0xe) + (uint)(0xfffe < *(uint *)(unaff_BP + -0x10));
    uVar1 = FUN_1008_0f18();
    *(undefined2 *)(unaff_BP + -0x18) = uVar1;
    *(int *)(unaff_BP + -0x16) = iVar4;
    uVar1 = *(undefined2 *)(unaff_BP + -0x12);
    *(int *)(unaff_BP + -0x1c) = *(int *)(unaff_BP + -0x14) + 0x28;
    *(undefined2 *)(unaff_BP + -0x1a) = uVar1;
    puVar6 = (undefined2 *)
             CONCAT22(*(undefined2 *)(unaff_BP + -0x1a),
                      (undefined2 *)(*(int *)(unaff_BP + -0x18) + *(int *)(unaff_BP + -0x1c)));
    uVar1 = *(undefined2 *)(unaff_BP + -0xe);
    uVar2 = FUN_1008_0f18();
    *(undefined2 *)(unaff_BP + -0x20) = uVar2;
    *(undefined2 *)(unaff_BP + -0x1e) = uVar1;
    uVar1 = *(undefined2 *)(unaff_BP + -0x12);
    *(int *)(unaff_BP + -0x24) = *(int *)(unaff_BP + -0x14) + 0x28;
    *(undefined2 *)(unaff_BP + -0x22) = uVar1;
    puVar5 = (undefined2 *)
             CONCAT22(*(undefined2 *)(unaff_BP + -0x22),
                      (undefined2 *)(*(int *)(unaff_BP + -0x20) + *(int *)(unaff_BP + -0x24)));
    iVar4 = ((*(int *)(unaff_BP + -8) + -1 + (uint)(*(int *)(unaff_BP + -10) != 0)) -
            *(int *)(unaff_BP + -0xe)) -
            (uint)(*(int *)(unaff_BP + -10) - 1U < *(uint *)(unaff_BP + -0x10));
    uVar1 = FUN_1008_0f18();
    FUN_1120_0a98(CONCAT22(iVar4,uVar1),puVar5,puVar6);
  }
  iVar4 = *(int *)(unaff_BP + -8) + -1 + (uint)(*(int *)(unaff_BP + -10) != 0);
  uVar3 = FUN_1008_0f18();
  *(int *)(unaff_BP + -6) = uVar3 + 0x28;
  *(int *)(unaff_BP + -4) = iVar4 + (uint)(0xffd7 < uVar3);
  FUN_1618_0ca8(*(uint *)(unaff_BP + -6),*(uint *)(unaff_BP + -4),*(uint *)(unaff_BP + 10),
                *(int *)(unaff_BP + 0xc),
                (int *)CONCAT22(*(undefined2 *)(unaff_BP + 0x10),
                                (int *)*(undefined2 *)(unaff_BP + 0xe)));
  return;
}


