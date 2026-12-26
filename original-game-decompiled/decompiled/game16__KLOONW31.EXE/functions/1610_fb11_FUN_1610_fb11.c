
/* ==== FUN_1610_fb11 @ 1610:fb11 ==== 
 * signature: undefined FUN_1610_fb11(void)
 * body: 1610:fb11-1610:fb75
 */

uint * FUN_1610_fb11(void)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  uint *puVar4;
  int *piVar5;
  
  piVar5 = (int *)CONCAT22(*(undefined2 *)(unaff_BP + 0x10),(int *)*(undefined2 *)(unaff_BP + 0xe));
  *(undefined2 *)(unaff_BP + -10) = 4;
  *(undefined2 *)(unaff_BP + -8) = 0;
  iVar2 = FUN_1008_0f18();
  uVar1 = *(undefined2 *)(unaff_BP + -4);
  *(int *)(unaff_BP + -0xe) = iVar2 + *(int *)(unaff_BP + -6);
  *(undefined2 *)(unaff_BP + -0xc) = uVar1;
  puVar3 = (uint *)(*(int *)(unaff_BP + -10) + *(int *)(unaff_BP + -0xe));
  puVar4 = FUN_1618_1ab7(*puVar3,puVar3[1],piVar5);
  return puVar4;
}


