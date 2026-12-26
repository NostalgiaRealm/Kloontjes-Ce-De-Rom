
/* ==== FUN_1578_102c @ 1578:102c ==== 
 * signature: undefined __stdcall16near FUN_1578_102c(void)
 * body: 1578:102c-1578:10d3
 */

void FUN_1578_102c(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_BP;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  
  lVar7 = FUN_1008_01d2(*(uint *)(unaff_BP + -0x12),*(int *)(unaff_BP + -0x10),
                        *(uint *)(unaff_BP + -10),*(int *)(unaff_BP + -8));
  uVar8 = FUN_1008_04fc(*(uint *)(unaff_BP + -0x1c),*(undefined2 *)(unaff_BP + -0x1a),
                        (uint)(lVar7 + (ulong)*(uint *)(unaff_BP + 6)));
  *(undefined2 *)(unaff_BP + -0x24) = (int)uVar8;
  *(undefined2 *)(unaff_BP + -0x22) = (int)((ulong)uVar8 >> 0x10);
  uVar4 = (uint)*(byte *)(*(int *)(unaff_BP + -0x20) + 1);
  puVar1 = (uint *)(unaff_BP + -0x24);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(unaff_BP + -0x22) = *(int *)(unaff_BP + -0x22) + (uint)CARRY2(uVar2,uVar4);
  uVar4 = (uint)*(byte *)(*(int *)(unaff_BP + -0x20) + 2);
  puVar1 = (uint *)(unaff_BP + -10);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar4;
  *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + (uint)CARRY2(uVar2,uVar4);
  uVar6 = *(undefined2 *)(unaff_BP + -0x1e);
  *(int *)(unaff_BP + -0x20) = *(int *)(unaff_BP + -0x20) + 3;
  *(undefined2 *)(unaff_BP + -0x1e) = uVar6;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 0xe) >> 0x10);
  iVar5 = (int)*(undefined4 *)(unaff_BP + 0xe);
  iVar3 = *(int *)(iVar5 + 10);
  if ((iVar3 <= *(int *)(unaff_BP + -8)) &&
     ((iVar3 < *(int *)(unaff_BP + -8) || (*(uint *)(iVar5 + 8) <= *(uint *)(unaff_BP + -10))))) {
    FUN_1578_126e();
    return;
  }
  lVar7 = FUN_1008_01d2(*(uint *)(unaff_BP + -0x12),*(int *)(unaff_BP + -0x10),
                        *(uint *)(unaff_BP + -10),*(int *)(unaff_BP + -8));
  uVar6 = *(undefined2 *)(unaff_BP + 8);
  *(undefined2 *)(unaff_BP + -0x1c) = (int)(lVar7 + (ulong)*(uint *)(unaff_BP + 6));
  *(undefined2 *)(unaff_BP + -0x1a) = uVar6;
  FUN_1578_11a1();
  return;
}


