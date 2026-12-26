
/* ==== FUN_15e0_f9d0 @ 15e0:f9d0 ==== 
 * signature: int __stdcall16far FUN_15e0_f9d0(uint param_1, int param_2, ulong * param_3, int param_4)
 * body: 15e0:f9d0-15e0:fb16
 */

int __stdcall16far FUN_15e0_f9d0(uint param_1,int param_2,ulong *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar8 = 1;
  uVar2 = param_1 + 1;
  iVar4 = param_2 + (uint)(0xfffe < param_1);
  local_6 = CONCAT22(iVar4,uVar2);
  uVar9 = (undefined2)(*param_3 >> 0x10);
  iVar5 = (int)*param_3;
  lVar3 = *(long *)(iVar5 + 0xc);
  iVar5 = *(int *)(iVar5 + 0xe);
  local_a = lVar3;
  if ((iVar4 < iVar5) || ((iVar4 <= iVar5 && (uVar2 <= (uint)lVar3)))) goto LAB_15e0_fadc;
  uVar9 = (undefined2)(*param_3 >> 0x10);
  iVar6 = (int)*param_3;
  iVar5 = *(int *)(iVar6 + 0x12);
  if ((iVar4 <= iVar5) && ((iVar4 < iVar5 || (uVar2 <= *(uint *)(iVar6 + 0x10))))) {
    local_a._2_2_ = (int)((ulong)lVar3 >> 0x10);
    bVar1 = local_a._2_2_ < 1;
    if ((bVar1) && ((lVar3 < 0 || ((uint)lVar3 < 2)))) {
      local_a = 2;
    }
    lVar3 = (local_a >> 1) + local_6;
    local_a._2_2_ = (int)((ulong)lVar3 >> 0x10);
    iVar5 = local_a._2_2_;
    if (lVar3 < local_6) {
      lVar3 = local_6;
      iVar5 = iVar4;
    }
    uVar9 = (undefined2)(*param_3 >> 0x10);
    iVar7 = (int)*param_3;
    iVar6 = *(int *)(iVar7 + 0x12);
    local_a = lVar3;
    if ((iVar6 <= iVar5) && ((iVar6 < iVar5 || (*(uint *)(iVar7 + 0x10) < (uint)lVar3)))) {
      local_a = *(long *)((int)*param_3 + 0x10);
    }
    puVar11 = param_3;
    iVar6 = param_4;
    iVar7 = FUN_15e0_ec6e((int)local_a,(int)((ulong)local_a >> 0x10),
                          (int *)CONCAT22((int)(*param_3 >> 0x10),(int *)((int)*param_3 + 4)));
    puVar10 = FUN_1078_02d4(3,CONCAT22(iVar5,iVar7),puVar11,iVar6);
    if ((int)((ulong)puVar10 >> 0x10) != 0 || (ulong *)puVar10 != (ulong *)0x0) goto LAB_15e0_fadc;
    local_a = local_6;
    puVar11 = param_3;
    iVar5 = param_4;
    iVar6 = FUN_15e0_ec6e(uVar2,iVar4,
                          (int *)CONCAT22((int)(*param_3 >> 0x10),(int *)((int)*param_3 + 4)));
    puVar10 = FUN_1078_02d4(3,CONCAT22(iVar4,iVar6),puVar11,iVar5);
    if ((int)((ulong)puVar10 >> 0x10) != 0 || (ulong *)puVar10 != (ulong *)0x0) goto LAB_15e0_fadc;
  }
  iVar8 = 0;
LAB_15e0_fadc:
  if ((iVar8 != 0) && (*(long *)((int)*param_3 + 0x30) < local_6)) {
    *(long *)((int)*param_3 + 0xc) = local_a;
    *(long *)((int)*param_3 + 0x30) = local_6;
  }
  return iVar8;
}


