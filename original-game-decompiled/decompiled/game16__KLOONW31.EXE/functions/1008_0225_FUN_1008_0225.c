
/* ==== FUN_1008_0225 @ 1008:0225 ==== 
 * signature: undefined FUN_1008_0225(void)
 * body: 1008:0225-1008:0262
 */

int FUN_1008_0225(void)

{
  ulong uVar1;
  long lVar2;
  uint in_AX;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar5 = *(uint *)(unaff_BP + 10);
  uVar6 = *(uint *)(unaff_BP + 8);
  uVar3 = *(undefined2 *)(unaff_BP + 6);
  do {
    uVar7 = in_AX & 1;
    in_AX = in_AX >> 1;
    uVar5 = (uint)(CONCAT12(uVar7 != 0,uVar5) >> 1);
    uVar7 = uVar6 & 1;
    uVar6 = uVar6 >> 1;
    uVar3 = (undefined2)(CONCAT12(uVar7 != 0,uVar3) >> 1);
  } while (in_AX != 0);
  uVar1 = CONCAT22(uVar6,uVar3) / (ulong)uVar5;
  iVar4 = (int)uVar1;
  uVar5 = iVar4 * *(int *)(unaff_BP + 0xc);
  lVar2 = (ulong)*(uint *)(unaff_BP + 10) * (uVar1 & 0xffff);
  uVar6 = (uint)((ulong)lVar2 >> 0x10);
  uVar7 = uVar6 + uVar5;
  if (((CARRY2(uVar6,uVar5)) || (*(uint *)(unaff_BP + 8) < uVar7)) ||
     ((*(uint *)(unaff_BP + 8) <= uVar7 && (*(uint *)(unaff_BP + 6) < (uint)lVar2)))) {
    iVar4 = iVar4 + -1;
  }
  return iVar4;
}


