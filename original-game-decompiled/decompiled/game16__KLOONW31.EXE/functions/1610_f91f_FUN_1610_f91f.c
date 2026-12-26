
/* ==== FUN_1610_f91f @ 1610:f91f ==== 
 * signature: undefined FUN_1610_f91f(void)
 * body: 1610:f91f-1610:f983
 */

undefined4 FUN_1610_f91f(void)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int *piVar5;
  undefined2 uVar6;
  
  uVar6 = *(undefined2 *)(unaff_BP + 0x10);
  piVar5 = (int *)*(undefined2 *)(unaff_BP + 0xe);
  *(undefined2 *)(unaff_BP + -10) = 4;
  *(undefined2 *)(unaff_BP + -8) = 0;
  iVar2 = FUN_1008_0f18();
  uVar1 = *(undefined2 *)(unaff_BP + -4);
  *(int *)(unaff_BP + -0xe) = iVar2 + *(int *)(unaff_BP + -6);
  *(undefined2 *)(unaff_BP + -0xc) = uVar1;
  puVar3 = (uint *)(*(int *)(unaff_BP + -10) + *(int *)(unaff_BP + -0xe));
  uVar4 = FUN_1610_bd61(*puVar3,puVar3[1],piVar5,uVar6);
  return uVar4;
}


