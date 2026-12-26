
/* ==== FUN_1610_d63a @ 1610:d63a ==== 
 * signature: undefined __stdcall16far FUN_1610_d63a(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:d63a-1610:dcd6
 */

/* WARNING: Removing unreachable block (ram,0x1610dcbb) */
/* WARNING: Removing unreachable block (ram,0x1610d899) */
/* WARNING: Removing unreachable block (ram,0x1610dbcc) */

void __stdcall16far FUN_1610_d63a(uint param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  bool bVar9;
  ulong *puVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  uint local_22;
  int local_20;
  undefined4 local_1e;
  uint local_1a;
  uint local_18;
  undefined4 local_c;
  
  puVar10 = (ulong *)FUN_1068_05e8(1,0x200);
  iVar6 = (int)((ulong)puVar10 >> 0x10);
  puVar3 = (ulong *)puVar10;
  if ((param_3 != (int *)0x0) || (param_4 != 0)) {
    puVar11 = (undefined2 *)FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
    uVar5 = (undefined2)((ulong)puVar11 >> 0x10);
    puVar4 = (undefined2 *)puVar11;
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[5],puVar4[4]));
    puVar4[4] = (int)uVar12;
    puVar4[5] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[7],puVar4[6]));
    puVar4[6] = (int)uVar12;
    puVar4[7] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[9],puVar4[8]));
    puVar4[8] = (int)uVar12;
    puVar4[9] = (int)((ulong)uVar12 >> 0x10);
    lVar13 = FUN_1610_ebd2(param_1,param_2,param_3,param_4);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[1],*puVar11));
    *puVar11 = (int)uVar12;
    puVar4[1] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[3],puVar4[2]));
    puVar4[2] = (int)uVar12;
    puVar4[3] = (int)((ulong)uVar12 >> 0x10);
    local_c = (undefined2 *)CONCAT22(uVar5,puVar4 + 0x14);
    local_22 = 0;
    for (local_20 = 0; CONCAT22(local_20,local_22) < lVar13; local_20 = local_20 + (uint)bVar9) {
      uVar8 = (undefined2)((ulong)local_c >> 0x10);
      puVar7 = (undefined2 *)local_c;
      uVar12 = FUN_1148_1bb8(CONCAT22(puVar7[1],*local_c));
      *local_c = (int)uVar12;
      puVar7[1] = (int)((ulong)uVar12 >> 0x10);
      local_c = (undefined2 *)CONCAT22(uVar8,puVar7 + 2);
      bVar9 = 0xfffe < local_22;
      local_22 = local_22 + 1;
    }
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[0xb],puVar4[10]));
    puVar4[10] = (int)uVar12;
    puVar4[0xb] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[0xd],puVar4[0xc]));
    puVar4[0xc] = (int)uVar12;
    puVar4[0xd] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[0xf],puVar4[0xe]));
    puVar4[0xe] = (int)uVar12;
    puVar4[0xf] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[0x11],puVar4[0x10]));
    puVar4[0x10] = (int)uVar12;
    puVar4[0x11] = (int)((ulong)uVar12 >> 0x10);
    uVar12 = FUN_1148_1bb8(CONCAT22(puVar4[0x13],puVar4[0x12]));
    puVar4[0x12] = (int)uVar12;
    puVar4[0x13] = (int)((ulong)uVar12 >> 0x10);
    lVar13 = FUN_1610_eff7(param_1,param_2,param_3,param_4);
    local_1e = (undefined2 *)
               FUN_1618_1e92(param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                             (int *)CONCAT22(param_4,param_3));
    local_22 = 0;
    for (local_20 = 0; CONCAT22(local_20,local_22) < lVar13; local_20 = local_20 + (uint)bVar9) {
      uVar5 = FUN_1148_1a6c(((undefined2 *)local_1e)[1]);
      ((undefined2 *)local_1e)[1] = uVar5;
      uVar5 = FUN_1148_1a6c(*local_1e);
      *local_1e = uVar5;
      uVar12 = FUN_1148_1bb8(CONCAT22(((undefined2 *)local_1e)[3],((undefined2 *)local_1e)[2]));
      ((undefined2 *)local_1e)[2] = (int)uVar12;
      ((undefined2 *)local_1e)[3] = (int)((ulong)uVar12 >> 0x10);
      uVar1 = ((undefined2 *)local_1e)[2];
      iVar2 = ((undefined2 *)local_1e)[3];
      if ((uVar1 != 0) || (iVar2 != 0)) {
        uVar14 = FUN_1618_1d4c(uVar1,iVar2,(int *)CONCAT22(param_4,param_3));
        lVar15 = FUN_1068_03d0(puVar10);
        local_18 = (uint)(uVar14 >> 0x10);
        local_1a = (uint)uVar14;
        if (lVar15 < (long)uVar14) {
          FUN_1078_02d4(1,uVar14,puVar3,iVar6);
        }
        if ((uVar14 != 0) && (DAT_1628_11b2 == 0)) {
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar10);
          FUN_1618_1824(local_1a,local_18,*(undefined2 **)puVar10,*(undefined2 *)((int)puVar3 + 2),
                        uVar1,iVar2,(int *)CONCAT22(param_4,param_3));
          FUN_1088_06d4(0,local_1a,*(byte **)puVar10,*(undefined2 *)((int)puVar3 + 2),
                        *(byte **)puVar10,*(undefined2 *)((int)puVar3 + 2));
          FUN_1618_0000(local_1a,local_18,*(undefined2 **)puVar10,*(undefined2 *)((int)puVar3 + 2),
                        uVar1,iVar2,(int *)CONCAT22(param_4,param_3));
          FUN_1010_0404();
        }
      }
      local_1e = (undefined2 *)CONCAT22(local_1e._2_2_,(undefined2 *)local_1e + 4);
      bVar9 = 0xfffe < local_22;
      local_22 = local_22 + 1;
    }
    FUN_1058_0774((long *)puVar10);
  }
  return;
}


