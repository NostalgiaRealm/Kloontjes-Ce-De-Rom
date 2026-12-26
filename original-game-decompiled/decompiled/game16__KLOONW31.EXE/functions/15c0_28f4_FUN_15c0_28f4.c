
/* ==== FUN_15c0_28f4 @ 15c0:28f4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_28f4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 15c0:28f4-15c0:2af4;15c0:2af6-15c0:2b04;15c0:2b06-15c0:2b5e;15c0:2b60-15c0:2c72
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_15c0_28f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  undefined2 extraout_DX;
  undefined2 uVar10;
  undefined2 extraout_DX_00;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  bool bVar16;
  undefined4 local_54;
  int local_50 [17];
  undefined4 local_2e;
  long local_2a;
  long local_26;
  long local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  char local_15;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int *local_c;
  uint local_a;
  undefined2 local_6;
  uint local_4;
  
  uVar15 = (undefined2)((ulong)param_3 >> 0x10);
  iVar12 = (int)param_3;
  if (*(int *)(iVar12 + 0x16) != 0) {
    local_6._1_1_ = '\0';
    puVar6 = (undefined4 *)((int)param_2 + 0x513e);
    puVar14 = &local_2e;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar3 = puVar14;
      puVar14 = puVar14 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar2;
    }
    local_4 = 6;
    uVar13 = 6;
    do {
      if ((int)uVar13 < 0x80) {
        uVar8 = 1;
        uVar11 = 0;
        bVar9 = (byte)uVar13 & 0x1f;
        if ((uVar13 & 0x1f) != 0) {
          do {
            bVar16 = CARRY2(uVar8,uVar8);
            uVar8 = uVar8 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar16;
            bVar9 = bVar9 - 1;
          } while (bVar9 != 0);
        }
        iVar12 = (int)(uVar13 & 0xffe7) >> 3;
        if ((uVar11 & *(uint *)((int)&local_2e + iVar12 + 2)) == 0 &&
            (uVar8 & *(uint *)((int)&local_2e + iVar12)) == 0) goto LAB_15c0_2b60;
        bVar16 = true;
      }
      else {
LAB_15c0_2b60:
        bVar16 = false;
      }
      if (bVar16) {
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_50),param_2,0,1,uVar13);
        if ((int)uVar13 < 0x80) {
          uVar8 = 1;
          uVar11 = 0;
          bVar9 = (byte)uVar13 & 0x1f;
          if ((uVar13 & 0x1f) != 0) {
            do {
              bVar16 = CARRY2(uVar8,uVar8);
              uVar8 = uVar8 * 2;
              uVar11 = uVar11 * 2 + (uint)bVar16;
              bVar9 = bVar9 - 1;
            } while (bVar9 != 0);
          }
          iVar12 = (int)(uVar13 & 0xffe7) >> 3;
          puVar1 = (uint *)((int)&local_2e + iVar12);
          *puVar1 = *puVar1 & ~uVar8;
          puVar1 = (uint *)((int)&local_2e + iVar12 + 2);
          *puVar1 = *puVar1 & ~uVar11;
        }
        if ((((local_2e == 0) && (local_2a == 0)) && (local_26 == 0)) && (local_22 == 0)) break;
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < 0x7e);
    uVar15 = (undefined2)((ulong)param_1 >> 0x10);
    iVar12 = (int)param_1;
    local_54 = (ulong *)CONCAT22(uVar15,(ulong *)(iVar12 + 0x20));
    bVar16 = FUN_1050_1830(3,*(ulong *)(iVar12 + 0x20));
    if ((uint)bVar16 != *(uint *)(iVar12 + 0x2e)) {
      FUN_1050_1830(3,*local_54);
      *(undefined4 *)((int)param_2 + 0x1f98) = *(undefined4 *)0x7a94;
      *(undefined4 *)((int)param_2 + 0x1f80) = *(undefined4 *)0x7a94;
      local_4 = param_2._2_2_;
      bVar16 = FUN_1050_1830(3,*(ulong *)(iVar12 + 0x20));
      *(uint *)(iVar12 + 0x2e) = (uint)bVar16;
      local_6._1_1_ = '\x01';
    }
    bVar16 = FUN_1050_1830(3,*local_54);
    if ((bVar16) || (local_6._1_1_ != '\0')) {
      FUN_1018_0426(param_2);
    }
    return;
  }
  local_e = *(int *)0x783e;
  local_10 = *(int *)0x7840;
  local_12 = *(int *)0x7842;
  local_14 = *(int *)0x7844;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_1e));
  uVar10 = extraout_DX;
  if (DAT_1628_001c == (ulong *)0x0) {
    puVar4 = (ulong *)FUN_1060_0590();
    DAT_1628_001c = (ulong *)CONCAT22(uVar10,puVar4);
    FUN_10b0_0a54((ulong *)CONCAT22(uVar10,puVar4));
    uVar10 = extraout_DX_00;
  }
  local_1a = DAT_1628_001c;
  uVar5 = FUN_1128_0098(DAT_1628_001c);
  local_15 = (char)uVar5;
  if (local_15 == '\0') {
    puVar4 = (ulong *)FUN_1060_0590();
    local_1a = (ulong *)CONCAT22(uVar10,puVar4);
  }
  if (DAT_1628_0020 == (ulong *)0x0) {
    DAT_1628_0020 = FUN_15d0_a432((undefined4 *)*(undefined4 *)(iVar12 + 8));
  }
  else {
    FUN_1138_0600((undefined4 *)(undefined4 *)*(undefined4 *)(iVar12 + 8),
                  (int)((ulong)*(undefined4 *)(iVar12 + 8) >> 0x10),DAT_1628_0020);
  }
  FUN_1138_0628(local_1a);
  FUN_1010_094a(DAT_1628_0020,DAT_1628_0020,local_1a);
  FUN_1138_05d6(DAT_1628_0020);
  puVar6 = (undefined4 *)((int)param_2 + 0x512e);
  puVar14 = &local_2e;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar3 = puVar14;
    puVar14 = puVar14 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar3 = *puVar2;
  }
  local_4 = 6;
  piVar7 = (int *)((int)param_2 + 0x1b78);
  local_c = piVar7;
  local_a = param_2._2_2_;
  uVar13 = 6;
  do {
    if ((int)uVar13 < 0x80) {
      uVar8 = 1;
      uVar11 = 0;
      bVar9 = (byte)uVar13 & 0x1f;
      if ((uVar13 & 0x1f) != 0) {
        do {
          bVar16 = CARRY2(uVar8,uVar8);
          uVar8 = uVar8 * 2;
          uVar11 = uVar11 * 2 + (uint)bVar16;
          bVar9 = bVar9 - 1;
        } while (bVar9 != 0);
      }
      iVar12 = (int)(uVar13 & 0xffe7) >> 3;
      local_6 = (uint)((uVar11 & *(uint *)((int)&local_2e + iVar12 + 2)) != 0 ||
                      (uVar8 & *(uint *)((int)&local_2e + iVar12)) != 0);
    }
    else {
      local_6 = 0;
    }
    if (local_6 != 0) {
      local_6 = local_a;
      if (((local_e <= piVar7[2]) && (*piVar7 <= local_12)) &&
         ((piVar7[1] <= local_14 && (local_10 <= piVar7[3])))) {
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_50),param_2,0,0,uVar13);
      }
      if ((int)uVar13 < 0x80) {
        uVar8 = 1;
        uVar11 = 0;
        bVar9 = (byte)uVar13 & 0x1f;
        if ((uVar13 & 0x1f) != 0) {
          do {
            bVar16 = CARRY2(uVar8,uVar8);
            uVar8 = uVar8 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar16;
            bVar9 = bVar9 - 1;
          } while (bVar9 != 0);
        }
        iVar12 = (int)(uVar13 & 0xffe7) >> 3;
        puVar1 = (uint *)((int)&local_2e + iVar12);
        *puVar1 = *puVar1 & ~uVar8;
        puVar1 = (uint *)((int)&local_2e + iVar12 + 2);
        *puVar1 = *puVar1 & ~uVar11;
      }
      if ((((local_2e == 0) && (local_2a == 0)) && (local_26 == 0)) && (local_22 == 0)) break;
    }
    piVar7 = piVar7 + 4;
    uVar13 = uVar13 + 1;
  } while ((int)uVar13 < 0x7e);
  FUN_1138_05d6(local_1a);
  if (local_15 != '\0') {
    FUN_10b0_0a54(DAT_1628_001c);
    return;
  }
  FUN_1060_081e(local_1a);
  return;
}


