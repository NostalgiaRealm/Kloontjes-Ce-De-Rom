
/* ==== FUN_1578_0fb1 @ 1578:0fb1 ==== 
 * signature: undefined __stdcall16near FUN_1578_0fb1(void)
 * body: 1578:0fb1-1578:1025
 */

void FUN_1578_0fb1(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  
  puVar1 = (uint *)(unaff_BP + -10);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + (uint)(0xfffe < uVar2);
  uVar5 = *(undefined2 *)(unaff_BP + -0x1e);
  *(int *)(unaff_BP + -0x20) = *(int *)(unaff_BP + -0x20) + 1;
  *(undefined2 *)(unaff_BP + -0x1e) = uVar5;
  uVar5 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 0xe) >> 0x10);
  iVar4 = (int)*(undefined4 *)(unaff_BP + 0xe);
  iVar3 = *(int *)(iVar4 + 10);
  if ((iVar3 <= *(int *)(unaff_BP + -8)) &&
     ((iVar3 < *(int *)(unaff_BP + -8) || (*(uint *)(iVar4 + 8) <= *(uint *)(unaff_BP + -10))))) {
    FUN_1578_126e();
    return;
  }
  lVar6 = FUN_1008_01d2(*(uint *)(unaff_BP + -0x12),*(int *)(unaff_BP + -0x10),
                        *(uint *)(unaff_BP + -10),*(int *)(unaff_BP + -8));
  uVar5 = *(undefined2 *)(unaff_BP + 8);
  *(undefined2 *)(unaff_BP + -0x1c) = (int)(lVar6 + (ulong)*(uint *)(unaff_BP + 6));
  *(undefined2 *)(unaff_BP + -0x1a) = uVar5;
  FUN_1578_11a1();
  return;
}


