
/* ==== FUN_1610_c256 @ 1610:c256 ==== 
 * signature: int __stdcall16far FUN_1610_c256(int param_1, uint param_2, uint param_3, undefined2 param_4, undefined2 param_5, int * param_6, int param_7)
 * body: 1610:c256-1610:c4f4
 */

/* WARNING: Removing unreachable block (ram,0x1610c424) */
/* WARNING: Removing unreachable block (ram,0x1610c297) */
/* WARNING: Removing unreachable block (ram,0x1610c3e9) */
/* WARNING: Removing unreachable block (ram,0x1610c445) */

int __stdcall16far
FUN_1610_c256(int param_1,uint param_2,uint param_3,undefined2 param_4,undefined2 param_5,
             int *param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 *puVar16;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  
  lVar8 = FUN_1610_bfa2(param_6,param_7);
  lVar9 = FUN_1610_caf5(param_6,param_7);
  if ((lVar9 + 1 < lVar8) ||
     (iVar5 = FUN_1610_bfea((int)(lVar8 + 0x200),(uint)((ulong)(lVar8 + 0x200) >> 0x10),param_6,
                            param_7), iVar5 == 0)) {
    puVar10 = (uint *)FUN_1618_1e92(1,0,(int *)CONCAT22(param_7,param_6));
    uVar7 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar2 = (uint *)puVar10;
    uVar1 = *puVar10;
    *puVar10 = *puVar10 + 1;
    puVar2[1] = puVar2[1] + (uint)(0xfffe < uVar1);
    lVar8 = 1;
    lVar11 = lVar9 + 1;
LAB_1610_c411:
    lVar4 = lVar11;
    local_14 = (int)((ulong)lVar8 >> 0x10);
    local_16 = (uint)lVar8;
    local_10 = (int)((ulong)lVar9 >> 0x10);
    local_12 = (uint)lVar9;
    if (lVar8 < lVar4) {
      lVar11 = FUN_1008_0396((uint)(lVar8 + lVar4),(uint)((ulong)(lVar8 + lVar4) >> 0x10),2,0);
      piVar15 = (int *)CONCAT22(param_7,param_6);
      iVar5 = FUN_1008_0f18();
      puVar10 = (uint *)FUN_1618_1e92(*(uint *)(iVar5 + (int)puVar2),
                                      ((uint *)(iVar5 + (int)puVar2))[1],piVar15);
      uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
      puVar3 = (uint *)puVar10;
      if (((int)puVar3[1] <= (int)param_3) &&
         (((int)puVar3[1] < (int)param_3 || (*puVar10 <= param_2)))) {
        if ((*puVar10 == param_2) && (puVar3[1] == param_3)) {
          lVar12 = FUN_1608_a152(puVar3[8]);
          lVar13 = FUN_1608_a152(param_1);
          if (lVar13 < lVar12) goto LAB_1610_c411;
        }
        lVar8 = lVar11 + 1;
        lVar11 = lVar4;
      }
      goto LAB_1610_c411;
    }
    if (lVar8 < lVar9 + 1) {
      iVar5 = FUN_1008_0f18();
      puVar16 = (undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + (int)puVar2));
      iVar5 = FUN_1008_0f18();
      puVar14 = (undefined2 *)CONCAT22(uVar7,(undefined2 *)(iVar5 + (int)puVar2));
      iVar5 = ((local_10 + (uint)(0xfffe < local_12)) - local_14) - (uint)(local_12 + 1 < local_16);
      uVar6 = FUN_1008_0f18();
      FUN_1120_0a98(CONCAT22(iVar5,uVar6),puVar14,puVar16);
    }
    iVar5 = FUN_1008_0f18();
    *(undefined2 *)(iVar5 + (int)puVar2) = param_4;
    ((undefined2 *)(iVar5 + (int)puVar2))[1] = param_5;
    iVar5 = 0;
  }
  return iVar5;
}


