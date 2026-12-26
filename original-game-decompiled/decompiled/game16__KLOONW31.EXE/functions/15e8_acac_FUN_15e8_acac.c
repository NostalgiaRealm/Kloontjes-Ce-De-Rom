
/* ==== FUN_15e8_acac @ 15e8:acac ==== 
 * signature: uint __stdcall16far FUN_15e8_acac(uint * param_1, byte * param_2, int * param_3)
 * body: 15e8:acac-15e8:ad2c;15e8:ad2e-15e8:adc4;15e8:adc6-15e8:af86
 */

uint __stdcall16far FUN_15e8_acac(uint *param_1,byte *param_2,int *param_3)

{
  uint *puVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 in_DX;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  uint *unaff_SS;
  uint *puVar12;
  bool bVar13;
  undefined4 uVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  uint local_c;
  uint uStack_a;
  int local_8;
  uint *puStack_6;
  int local_4;
  
  puVar12 = (uint *)&UINT_1628_1628;
  local_8 = FUN_1608_ae3a();
  local_c = 0;
  uStack_a = 0;
  if (*param_2 == 0xff) {
    uVar4 = 0xffff;
    pbVar10 = (byte *)param_2;
    do {
      pbVar10 = pbVar10 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar10 != 0);
    local_e = ~uVar4 - 1;
  }
  else {
    local_e = (uint)*param_2;
  }
  if (DAT_1628_2827 == '\0') {
    if (0 < (int)local_e) {
      do {
        uVar4 = (uint)*(byte *)((uint)((byte *)param_2)[local_e] * 2 + -0x45dc);
        bVar13 = CARRY2(local_c,uVar4);
        local_c = local_c + uVar4;
        uStack_a = uStack_a + bVar13;
        local_e = local_e - 1;
        puVar12 = unaff_SS;
      } while (local_e != 0);
    }
  }
  else if (0 < (int)local_e) {
    local_4 = 1;
    iVar7 = 1;
    puStack_6 = (uint *)in_DX;
    do {
      uVar4 = FUN_1238_0000((uint *)CONCAT22(unaff_SS,(uint *)((int)&local_12 + 2)),
                            CONCAT22(puStack_6,local_8),
                            (byte *)CONCAT22(param_2._2_2_,(byte *)param_2 + iVar7));
      uVar14 = FUN_12e8_00a6((undefined4 *)DAT_1628_2822,(int)((ulong)DAT_1628_2822 >> 0x10),uVar4);
      bVar13 = CARRY2(local_c,(uint)uVar14);
      local_c = local_c + (uint)uVar14;
      uStack_a = uStack_a + (int)((ulong)uVar14 >> 0x10) + (uint)bVar13;
      iVar7 = iVar7 + local_12._2_2_;
    } while (iVar7 <= (int)local_e);
  }
  local_16 = *(uint **)param_3;
  uVar11 = (undefined2)((ulong)local_16 >> 0x10);
  puVar8 = (uint *)local_16;
  local_e = puVar8[3] & local_c;
  local_4 = (int)((ulong)**(undefined4 **)(puVar8 + 6) >> 0x10);
  puStack_6 = (uint *)((int)**(undefined4 **)(puVar8 + 6) + 0xc);
  while( true ) {
    uVar4 = local_e;
    puVar3 = puVar8 + local_e * 5 + 8;
    local_12 = (uint *)CONCAT22(uVar11,(uint *)local_12);
    puVar1 = local_12;
    if ((int)puVar8[local_e * 5 + 9] < 0) break;
    if (*(char *)&DAT_1628_2827 == '\0') {
      uVar9 = FUN_15e8_ab94((byte *)param_2,param_2._2_2_,(byte *)(*puVar3 + (int)puStack_6),local_4
                           );
      cVar2 = (char)uVar9;
      puVar1 = local_12;
    }
    else {
      cVar2 = FUN_15e8_ac42(param_2,(byte *)CONCAT22(local_4,(byte *)(*puVar3 + (int)puStack_6)));
      puVar1 = local_12;
    }
    local_12 = puVar1;
    if (cVar2 != '\0') goto LAB_15e8_af6f;
    local_12._2_2_ = (int)((ulong)puVar1 >> 0x10);
    if ((int)puVar8[uVar4 * 5 + 10] < 0) break;
    local_e = puVar8[uVar4 * 5 + 10];
  }
  local_12 = puVar1;
  puVar17 = (ulong *)param_3;
  iVar7 = (int)((ulong)param_3 >> 0x10);
  if (-1 < (int)puVar8[uVar4 * 5 + 9]) {
    local_12 = (uint *)CONCAT22(local_12._2_2_,puVar3);
    if ((int)puVar8[1] <= (int)*local_16) {
      uVar9 = ((int)puVar8[1] >> 1) + puVar8[1];
      uVar4 = uVar9 - 1;
      puStack_6 = (uint *)(uVar4 * 10 + 0x1a);
      local_4 = (((int)uVar4 >> 0xf) * 5 + (uint)CARRY2(uVar4,uVar4) * 2 +
                 (uint)CARRY2(uVar4 * 2,uVar4 * 2) + (uint)CARRY2(uVar4 * 4,uVar4)) * 2 +
                (uint)CARRY2(uVar4 * 5,uVar4 * 5) + (uint)(0xffe5 < uVar4 * 10);
      if ((-1 < local_4) && ((0 < local_4 || (puStack_6 == (uint *)0xffff)))) {
        FUN_14f0_013c();
        return 0xffff;
      }
      puVar15 = FUN_1078_02d4(3,(ulong)CONCAT22(local_4,puStack_6),puVar17,iVar7);
      if ((int)((ulong)puVar15 >> 0x10) == 0 && (ulong *)puVar15 == (ulong *)0x0) {
        return 0xffff;
      }
      puVar12 = (uint *)*param_3;
      iVar6 = *(int *)((int)puVar17 + 2);
      local_12 = (uint *)CONCAT22(iVar6,puVar12 + local_e * 5 + 8);
      uVar4 = puVar12[1];
      if ((int)uVar4 < (int)uVar9) {
        puStack_6 = puVar12 + uVar4 * 5 + 8;
        local_8 = uVar9 - uVar4;
        iVar5 = local_8;
        puVar8 = puStack_6;
        do {
          puVar8[0] = 0xffff;
          puVar8[1] = 0xffff;
          iVar5 = iVar5 + -1;
          puVar8 = puVar8 + 5;
          local_4 = iVar6;
          local_c = uVar4;
          uStack_a = uVar9;
        } while (iVar5 != 0);
      }
      local_16 = (uint *)CONCAT22(iVar6,puVar12);
      puVar12[1] = uVar9;
    }
    local_e = *local_16;
    ((uint *)local_12)[2] = local_e;
    *local_16 = *local_16 + 1;
  }
  lVar16 = FUN_15e8_a976(param_2,*(undefined4 **)((uint *)local_16 + 6));
  if (lVar16 < 0) {
    return 0xffff;
  }
  uVar11 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar6 = (int)*(undefined4 *)param_3;
  uVar4 = *(uint *)((int)puVar17 + 2);
  iVar7 = *param_3 + local_e * 10;
  puVar3 = (uint *)(iVar7 + 0x10);
  local_12 = (uint *)((ulong)uVar4 << 0x10);
  *(long *)puVar3 = lVar16;
  *(undefined2 *)(iVar7 + 0x14) = 0xffff;
  *(undefined2 *)(iVar7 + 0x16) = *(undefined2 *)(iVar6 + 10);
  *(int *)(iVar6 + 10) = *(int *)(iVar6 + 10) + 1;
  *(uint *)(iVar6 + *(int *)(iVar7 + 0x16) * 10 + 0x18) = local_e;
LAB_15e8_af6f:
  *param_1 = local_e;
  return puVar3[3];
}


