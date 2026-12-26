
/* ==== FUN_1370_177c @ 1370:177c ==== 
 * signature: undefined __stdcall16far FUN_1370_177c(ulong * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int * param_5)
 * body: 1370:177c-1370:19f8;1370:19fa-1370:1a73
 */

/* WARNING: Removing unreachable block (ram,0x1370197c) */
/* WARNING: Removing unreachable block (ram,0x13701a3f) */

void __stdcall16far
FUN_1370_177c(ulong *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  int *piVar16;
  int local_66 [2];
  int local_62;
  int local_5e;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  uint local_2e;
  uint local_2c;
  undefined1 *local_2a;
  int local_28;
  int local_26;
  uint local_24;
  int local_22;
  int *local_20;
  int iStack_1e;
  undefined2 local_1c;
  uint *local_1a;
  uint *puStack_18;
  undefined1 *local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined1 *local_e;
  int iStack_c;
  int local_a;
  uint *local_8;
  uint *puStack_6;
  byte local_4;
  byte bStack_3;
  
  uVar14 = (undefined2)((ulong)param_5 >> 0x10);
  piVar11 = (int *)param_5;
  if ((piVar11[0xf] == 0x10) && (0xf < piVar11[0x10])) {
    local_2e = (uint)(piVar11[0x10] == 0x10);
    local_36 = *param_1;
    local_32 = param_1[1];
    local_3e = *param_3;
    local_3a = param_3[1];
    FUN_1018_00f6(-DAT_1628_2b3c,-DAT_1628_2b3e,(int *)CONCAT22(unaff_SS,&local_36));
    FUN_1018_00f6(-piVar11[3],-piVar11[4],(int *)CONCAT22(unaff_SS,&local_3e));
    if ((int)local_36 < 0) {
      local_3e = CONCAT22(local_3e._2_2_,(int)local_3e - (int)local_36);
      local_36 = local_36 & 0xffff0000;
    }
    if ((long)local_36 < 0) {
      local_3e = CONCAT22(local_3e._2_2_ - local_36._2_2_,(int)local_3e);
      local_36 = local_36 & 0xffff;
    }
    if (DAT_1628_2b40 < (int)local_32) {
      local_3a = CONCAT22(local_3a._2_2_,(int)local_3a + (DAT_1628_2b40 - (int)local_32));
      local_32 = CONCAT22(local_32._2_2_,DAT_1628_2b40);
    }
    if (DAT_1628_2b42 < local_32._2_2_) {
      local_3a = CONCAT22(local_3a._2_2_ + (DAT_1628_2b42 - local_32._2_2_),(int)local_3a);
      local_32 = CONCAT22(DAT_1628_2b42,(int)local_32);
    }
    uVar15 = (undefined2)((ulong)DAT_1628_0ffa >> 0x10);
    iVar10 = ((int *)DAT_1628_0ffa)[1];
    puVar7 = (undefined4 *)(*DAT_1628_0ffa + 10);
    piVar13 = local_66;
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      piVar16 = piVar13;
      piVar13 = piVar13 + 2;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *(undefined4 *)piVar16 = *puVar1;
    }
    local_12 = local_66[0] + 10 + *DAT_1628_0ffa;
    local_10 = ((int *)DAT_1628_0ffa)[1];
    local_2c = piVar11[2] & 0x3fff;
    uVar2 = (local_62 + 1) * 3;
    local_24 = uVar2 & 0xfffc;
    piVar16 = FUN_1138_03fc(CONCAT22(((int)uVar2 >> 0xf) + (uint)(0xffef < local_24),local_24 + 0x10
                                    ));
    iStack_1e = (int)((ulong)piVar16 >> 0x10);
    local_20 = (int *)piVar16;
    if (iStack_1e != 0 || local_20 != (int *)0x0) {
      if (local_2e == 0) {
        iVar10 = local_3e._2_2_ << 2;
      }
      else {
        iVar10 = local_3e._2_2_ * 2;
      }
      _local_1a = (uint *)CONCAT22(piVar11[1],local_1a);
      iVar9 = local_3a._2_2_ - local_3e._2_2_;
      if ((int)local_36 < (int)local_32) {
        _local_1a = (uint *)CONCAT22(piVar11[1],
                                     (uint *)((int)local_3e * local_2c + iVar10 + *param_5));
        local_26 = (int)local_36;
        do {
          puVar5 = local_8;
          puVar8 = (undefined1 *)(((local_5e - local_26) + -1) * local_24 + local_12);
          _local_e = (undefined1 *)CONCAT22(local_10,puVar8);
          local_2a = puVar8 + local_24;
          local_8 = (uint *)_local_1a;
          puVar3 = local_8;
          puStack_6 = (uint *)((ulong)_local_1a >> 0x10);
          puVar4 = puStack_6;
          if (local_2e == 0) {
            local_4 = (byte)((ulong)_local_1a >> 0x10);
            bStack_3 = (byte)((ulong)_local_1a >> 0x18);
            puVar12 = local_8;
            iVar10 = iVar9;
            local_16 = puVar8;
            puVar6 = local_8;
            if (0 < iVar9) {
              do {
                *puVar8 = (char)*puVar12;
                puVar8[1] = *(undefined1 *)((int)puVar12 + 1);
                puVar8[2] = (char)puVar12[1];
                iVar10 = iVar10 + -1;
                puVar12 = puVar12 + 2;
                puVar8 = puVar8 + 3;
                puVar6 = local_8;
              } while (iVar10 != 0);
            }
          }
          else {
            iVar10 = iVar9;
            puVar5 = local_8;
            puVar6 = puStack_6;
            if (0 < iVar9) {
              do {
                local_a = iVar10;
                uVar2 = *local_8;
                local_4 = (byte)uVar2;
                bStack_3 = (byte)(uVar2 >> 8);
                *puVar8 = (char)((uint)(local_4 & 0x1f) * 0x21 >> 2);
                puVar8[1] = (char)(((uVar2 & 0x3e0) >> 5) * 0x21 >> 2);
                puVar8[2] = (char)(((bStack_3 & 0x7c) >> 2) * 0x21 >> 2);
                puVar8 = puVar8 + 3;
                local_a = local_a + -1;
                local_8 = local_8 + 1;
                iVar10 = local_a;
              } while (local_a != 0);
            }
          }
          puStack_6 = puVar6;
          local_8 = puVar5;
          local_14 = local_10;
          local_1c = 0;
          local_28 = local_10;
          _local_1a = (uint *)CONCAT22(puVar4,(uint *)((int)puVar3 + local_2c));
          local_26 = local_26 + 1;
          local_22 = iVar9;
        } while (local_26 < (int)local_32);
      }
      FUN_1138_005a((int)local_20,iStack_1e);
    }
  }
  return;
}


