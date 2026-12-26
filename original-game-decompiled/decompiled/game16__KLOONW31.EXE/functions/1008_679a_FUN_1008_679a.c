
/* ==== FUN_1008_679a @ 1008:679a ==== 
 * signature: undefined __cdecl16near FUN_1008_679a(void)
 * body: 1008:679a-1008:6878;1008:6887-1008:6913
 */

void __cdecl16near FUN_1008_679a(void)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar6;
  uint uVar4;
  uint uVar5;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *unaff_SI;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *unaff_DI;
  uint uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  uint local_6;
  byte local_4;
  
  local_6 = unaff_SI[4];
  if (local_6 == 0) {
    FUN_1008_6879();
    return;
  }
  uVar3 = unaff_DI[4];
  puVar11 = unaff_SI;
  if (uVar3 == 0) {
FUN_1008_6794:
    *unaff_SI = *puVar11;
    unaff_SI[1] = puVar11[1];
    unaff_SI[2] = puVar11[2];
    unaff_SI[3] = puVar11[3];
    unaff_SI[4] = puVar11[4];
    return;
  }
  bVar6 = (byte)(uVar3 >> 8);
  uVar8 = CONCAT11((char)(local_6 >> 8),bVar6) & 0x8080;
  uVar5 = uVar8 >> 8;
  cVar7 = (char)uVar8;
  local_6 = local_6 & 0x7fff;
  uVar3 = uVar3 & 0x7fff;
  uVar2 = local_6 - uVar3;
  if (local_6 < uVar3) {
    uVar8 = (bVar6 & 0x80) << 8;
    uVar2 = -uVar2;
    local_6 = uVar3;
    puVar11 = unaff_DI;
    unaff_DI = unaff_SI;
  }
  local_4 = (byte)(uVar8 >> 8);
  if (0x40 < uVar2) goto FUN_1008_6794;
  uVar3 = unaff_DI[3];
  uVar8 = unaff_DI[2];
  uVar4 = unaff_DI[1];
  uVar9 = *unaff_DI;
  uVar14 = 0;
  uVar12 = uVar2 - 8;
  if (7 < uVar2) {
    do {
      bVar6 = (byte)uVar9;
      uVar9 = CONCAT11((char)uVar4,(char)(uVar9 >> 8));
      uVar4 = CONCAT11((char)uVar8,(char)(uVar4 >> 8));
      uVar8 = CONCAT11((char)uVar3,(char)(uVar8 >> 8));
      uVar3 = uVar3 >> 8;
      bVar15 = 7 < uVar12;
      uVar12 = uVar12 - 8;
    } while (bVar15);
    uVar14 = ~-(uint)(bVar6 < 0x80);
  }
  iVar13 = uVar12 + 8;
  uVar2 = uVar4;
  uVar12 = uVar9;
  uVar10 = uVar8;
  if (iVar13 != 0) {
    do {
      uVar8 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      uVar8 = (uint)(CONCAT12(uVar8 != 0,uVar10) >> 1);
      uVar4 = (uint)(CONCAT12((uVar10 & 1) != 0,uVar2) >> 1);
      uVar9 = (uint)(CONCAT12((uVar2 & 1) != 0,uVar12) >> 1);
      uVar14 = uVar12 & 1;
      iVar13 = iVar13 + -1;
      uVar2 = uVar4;
      uVar12 = uVar9;
      uVar10 = uVar8;
    } while (iVar13 != 0);
    uVar14 = -(uint)(uVar14 != 0);
  }
  if (uVar14 != 0) {
    bVar16 = 0xfffe < uVar9;
    uVar9 = uVar9 + 1;
    bVar15 = CARRY2(uVar4,(uint)bVar16);
    uVar4 = uVar4 + bVar16;
    uVar2 = (uint)bVar15;
    bVar15 = CARRY2(uVar8,uVar2);
    uVar8 = uVar8 + uVar2;
    uVar3 = uVar3 + bVar15;
  }
  if ((char)uVar5 == cVar7) {
    uVar14 = uVar9 + *puVar11;
    uVar5 = (uint)CARRY2(uVar9,*puVar11);
    uVar2 = uVar4 + puVar11[1];
    uVar9 = uVar2 + uVar5;
    uVar5 = (uint)(CARRY2(uVar4,puVar11[1]) || CARRY2(uVar2,uVar5));
    uVar2 = uVar8 + puVar11[2];
    uVar4 = uVar2 + uVar5;
    uVar5 = (uint)(CARRY2(uVar8,puVar11[2]) || CARRY2(uVar2,uVar5));
    bVar15 = CARRY2(uVar3,puVar11[3]);
    uVar3 = uVar3 + puVar11[3];
    uVar8 = uVar3 + uVar5;
    if (bVar15 || CARRY2(uVar3,uVar5)) {
      uVar12 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar4) >> 1);
      uVar4 = (uint)(CONCAT12((uVar4 & 1) != 0,uVar9) >> 1);
      uVar9 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar14) >> 1);
      uVar2 = (uint)((uVar14 & 1) != 0);
      uVar14 = uVar9 + uVar2;
      uVar2 = (uint)CARRY2(uVar9,uVar2);
      uVar9 = uVar4 + uVar2;
      uVar2 = (uint)CARRY2(uVar4,uVar2);
      uVar4 = uVar12 + uVar2;
      uVar8 = (int)(CONCAT12(bVar15 || CARRY2(uVar3,uVar5),uVar8) >> 1) + (uint)CARRY2(uVar12,uVar2)
      ;
      local_6 = local_6 + 1;
    }
  }
  else {
    uVar14 = uVar9 - *puVar11;
    uVar5 = (uint)(uVar9 < *puVar11);
    uVar2 = uVar4 - puVar11[1];
    uVar9 = uVar2 - uVar5;
    uVar5 = (uint)(uVar4 < puVar11[1] || uVar2 < uVar5);
    uVar2 = uVar8 - puVar11[2];
    uVar4 = uVar2 - uVar5;
    uVar5 = (uint)(uVar8 < puVar11[2] || uVar2 < uVar5);
    uVar2 = uVar3 - puVar11[3];
    uVar8 = uVar2 - uVar5;
    if (uVar3 < puVar11[3] || uVar2 < uVar5) {
      uVar3 = ~uVar14;
      uVar5 = ~uVar9;
      uVar2 = ~uVar4;
      uVar14 = uVar3 + 1;
      uVar3 = (uint)(0xfffe < uVar3);
      uVar9 = uVar5 + uVar3;
      uVar3 = (uint)CARRY2(uVar5,uVar3);
      uVar4 = uVar2 + uVar3;
      uVar8 = ~uVar8 + (uint)CARRY2(uVar2,uVar3);
      if ((int)uVar8 < 0) goto LAB_1008_685d;
      if ((uVar8 == 0) && ((uVar14 == 0 && uVar9 == 0) && uVar4 == 0)) goto LAB_1008_689b;
    }
    else {
      if (((uVar14 == 0 && uVar9 == 0) && uVar4 == 0) && uVar8 == 0) goto LAB_1008_689b;
      local_4 = local_4 ^ 0x80;
      if ((int)uVar8 < 0) goto LAB_1008_685d;
    }
    if ((char)(uVar8 >> 8) == '\0') {
      do {
        cVar7 = (char)uVar8;
        uVar3 = uVar4 >> 8;
        uVar4 = CONCAT11((char)uVar4,(char)(uVar9 >> 8));
        uVar9 = CONCAT11((char)uVar9,(char)(uVar14 >> 8));
        uVar14 = uVar14 << 8;
        bVar15 = local_6 < 8;
        local_6 = local_6 - 8;
        if (bVar15 || local_6 == 0) goto LAB_1008_689b;
        uVar8 = CONCAT11(cVar7,(char)uVar3);
      } while (cVar7 != '\0');
    }
    if (local_6 == 0) {
LAB_1008_689b:
      *unaff_SI = 0;
      unaff_SI[1] = 0;
      unaff_SI[2] = 0;
      unaff_SI[3] = 0;
      unaff_SI[4] = 0;
      return;
    }
    for (; -1 < (int)uVar8; uVar8 = uVar8 << 1 | (uint)((uVar1 & 0x10000) != 0)) {
      local_6 = local_6 - 1;
      if (local_6 == 0) goto LAB_1008_689b;
      bVar15 = (int)uVar14 < 0;
      uVar14 = uVar14 << 1;
      uVar1 = (ulong)CONCAT12(bVar15,uVar9) << 1;
      uVar9 = (uint)uVar1 | (uint)bVar15;
      bVar15 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar15,uVar4) << 1;
      uVar4 = (uint)uVar1 | (uint)bVar15;
    }
  }
LAB_1008_685d:
  *unaff_SI = uVar14;
  unaff_SI[1] = uVar9;
  unaff_SI[2] = uVar4;
  unaff_SI[3] = uVar8;
  unaff_SI[4] = CONCAT11((byte)(local_6 >> 8) | local_4,(char)local_6);
  return;
}


