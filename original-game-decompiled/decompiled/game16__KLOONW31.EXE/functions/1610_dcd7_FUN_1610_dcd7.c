
/* ==== FUN_1610_dcd7 @ 1610:dcd7 ==== 
 * signature: undefined __stdcall16far FUN_1610_dcd7(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:dcd7-1610:e4c0
 */

/* WARNING: Removing unreachable block (ram,0x1610e4a5) */
/* WARNING: Removing unreachable block (ram,0x1610de9a) */
/* WARNING: Removing unreachable block (ram,0x1610e3d3) */

void __stdcall16far FUN_1610_dcd7(uint param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  ulong *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  ulong *puVar10;
  undefined2 *puVar11;
  long lVar12;
  undefined4 uVar13;
  ulong uVar14;
  long lVar15;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  uint local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  uint local_16;
  uint local_14;
  
  puVar10 = (ulong *)FUN_1068_05e8(1,0x200);
  iVar8 = (int)((ulong)puVar10 >> 0x10);
  puVar2 = (ulong *)puVar10;
  if ((param_3 != (int *)0x0) || (param_4 != 0)) {
    puVar11 = (undefined2 *)FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    uVar6 = (undefined2)((ulong)puVar11 >> 0x10);
    puVar3 = (undefined2 *)puVar11;
    lVar12 = FUN_1610_ebd2(param_1,param_2,param_3,param_4);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[1],*puVar11));
    *puVar11 = (int)uVar13;
    puVar3[1] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[3],puVar3[2]));
    puVar3[2] = (int)uVar13;
    puVar3[3] = (int)((ulong)uVar13 >> 0x10);
    local_1e = 0;
    for (local_1c = 0; CONCAT22(local_1c,local_1e) < lVar12; local_1c = local_1c + (uint)bVar9) {
      iVar4 = FUN_1008_0f18();
      puVar5 = (undefined2 *)((int)puVar3 + iVar4 + 0x28);
      uVar13 = FUN_1148_1bb8(CONCAT22(puVar5[1],*puVar5));
      iVar4 = FUN_1008_0f18();
      local_30 = (undefined2)((ulong)uVar13 >> 0x10);
      local_32 = (undefined2)uVar13;
      puVar5 = (undefined2 *)((int)puVar3 + iVar4 + 0x28);
      *puVar5 = local_32;
      puVar5[1] = local_30;
      bVar9 = 0xfffe < local_1e;
      local_1e = local_1e + 1;
    }
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[0xb],puVar3[10]));
    puVar3[10] = (int)uVar13;
    puVar3[0xb] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[0xd],puVar3[0xc]));
    puVar3[0xc] = (int)uVar13;
    puVar3[0xd] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[0xf],puVar3[0xe]));
    puVar3[0xe] = (int)uVar13;
    puVar3[0xf] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[0x11],puVar3[0x10]));
    puVar3[0x10] = (int)uVar13;
    puVar3[0x11] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[0x13],puVar3[0x12]));
    puVar3[0x12] = (int)uVar13;
    puVar3[0x13] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[9],puVar3[8]));
    puVar3[8] = (int)uVar13;
    puVar3[9] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[7],puVar3[6]));
    puVar3[6] = (int)uVar13;
    puVar3[7] = (int)((ulong)uVar13 >> 0x10);
    uVar13 = FUN_1148_1bb8(CONCAT22(puVar3[5],puVar3[4]));
    puVar3[4] = (int)uVar13;
    puVar3[5] = (int)((ulong)uVar13 >> 0x10);
    lVar12 = FUN_1610_eff7(param_1,param_2,param_3,param_4);
    local_1e = 0;
    for (local_1c = 0; CONCAT22(local_1c,local_1e) < lVar12; local_1c = local_1c + (uint)bVar9) {
      uVar13 = FUN_1618_1e92(param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                             (int *)CONCAT22(param_4,param_3));
      iVar4 = FUN_1008_0f18();
      local_18 = (undefined2)((ulong)uVar13 >> 0x10);
      local_1a = (int)uVar13;
      uVar6 = FUN_1148_1a6c(*(undefined2 *)(iVar4 + local_1a + 2));
      iVar4 = FUN_1008_0f18();
      *(undefined2 *)(iVar4 + local_1a + 2) = uVar6;
      iVar4 = FUN_1008_0f18();
      uVar6 = FUN_1148_1a6c(*(undefined2 *)(iVar4 + local_1a));
      iVar4 = FUN_1008_0f18();
      *(undefined2 *)(iVar4 + local_1a) = uVar6;
      iVar4 = FUN_1008_0f18();
      uVar1 = *(uint *)(iVar4 + local_1a + 4);
      iVar4 = *(int *)(iVar4 + local_1a + 6);
      uVar13 = FUN_1148_1bb8(CONCAT22(iVar4,uVar1));
      iVar7 = FUN_1008_0f18();
      local_2c = (undefined2)((ulong)uVar13 >> 0x10);
      local_2e = (undefined2)uVar13;
      *(undefined2 *)(iVar7 + local_1a + 4) = local_2e;
      *(undefined2 *)(iVar7 + local_1a + 6) = local_2c;
      if ((uVar1 != 0) || (iVar4 != 0)) {
        uVar14 = FUN_1618_1d4c(uVar1,iVar4,(int *)CONCAT22(param_4,param_3));
        lVar15 = FUN_1068_03d0(puVar10);
        local_14 = (uint)(uVar14 >> 0x10);
        local_16 = (uint)uVar14;
        if (lVar15 < (long)uVar14) {
          FUN_1078_02d4(1,uVar14,puVar2,iVar8);
        }
        if ((uVar14 != 0) && (DAT_1628_11b2 == 0)) {
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar10);
          FUN_1618_1824(local_16,local_14,*(undefined2 **)puVar10,*(undefined2 *)((int)puVar2 + 2),
                        uVar1,iVar4,(int *)CONCAT22(param_4,param_3));
          FUN_1600_382c(local_16,*(byte **)puVar10,*(undefined2 *)((int)puVar2 + 2),
                        *(byte **)puVar10,*(undefined2 *)((int)puVar2 + 2));
          FUN_1618_0000(local_16,local_14,*(undefined2 **)puVar10,*(undefined2 *)((int)puVar2 + 2),
                        uVar1,iVar4,(int *)CONCAT22(param_4,param_3));
          FUN_1010_0404();
        }
      }
      bVar9 = 0xfffe < local_1e;
      local_1e = local_1e + 1;
    }
    FUN_1058_0774((long *)puVar10);
  }
  return;
}


