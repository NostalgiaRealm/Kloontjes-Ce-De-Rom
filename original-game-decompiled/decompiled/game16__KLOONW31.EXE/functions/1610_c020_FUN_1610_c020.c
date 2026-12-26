
/* ==== FUN_1610_c020 @ 1610:c020 ==== 
 * signature: undefined FUN_1610_c020(void)
 * body: 1610:c020-1610:c03c;1610:c040-1610:c073;1610:c077-1610:c07c
 */

int FUN_1610_c020(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if ((*(int *)(unaff_BP + 8) < 1) &&
     ((*(int *)(unaff_BP + 8) < 0 || (*(int *)(unaff_BP + 6) == 0)))) {
    iVar4 = -0x32;
  }
  else if ((*(int *)(unaff_BP + 10) == 0) && (*(int *)(unaff_BP + 0xc) == 0)) {
    iVar4 = -0x32;
  }
  else {
    piVar5 = (int *)CONCAT22(*(undefined2 *)(unaff_BP + 0xc),(int *)*(undefined2 *)(unaff_BP + 10));
    iVar4 = 0;
    uVar3 = 1;
    uVar2 = *(uint *)(unaff_BP + 8);
    uVar1 = FUN_1008_0f18();
    iVar4 = FUN_1618_0ca8(uVar1,uVar2,uVar3,iVar4,piVar5);
  }
  return iVar4;
}


