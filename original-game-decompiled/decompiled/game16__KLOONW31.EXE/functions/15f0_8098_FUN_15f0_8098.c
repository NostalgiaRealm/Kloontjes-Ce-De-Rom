
/* ==== FUN_15f0_8098 @ 15f0:8098 ==== 
 * signature: undefined __stdcall16far FUN_15f0_8098(undefined1 param_1, undefined2 param_2)
 * body: 15f0:8098-15f0:8214;15f0:8216-15f0:8250;15f0:8252-15f0:8360
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_15f0_8098(undefined1 param_1,undefined2 param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  undefined4 local_14;
  ulong local_a;
  
  iVar16 = *(int *)((int)*DAT_1620_bd68 + 0x14);
  if (iVar16 != DAT_1620_bcfc) {
    FUN_1058_083e(iVar16);
  }
  iVar9 = DAT_1620_bcc2;
  uVar8 = DAT_1620_bcc4 & 0x8000;
  uVar13 = (uint)_DAT_1620_bcba;
  local_14 = CONCAT22(DAT_1620_bcbc - (uint)(uVar13 < (uint)(DAT_1620_bcc2 * 8)),
                      uVar13 + DAT_1620_bcc2 * -8);
  uVar19 = (undefined2)((ulong)*DAT_1620_bd68 >> 0x10);
  iVar16 = (int)*DAT_1620_bd68;
  iVar17 = *(int *)(iVar16 + 0x4a) + iVar16 + DAT_1620_bd6c * 0x2a;
  uVar5 = *(undefined4 *)(iVar17 + 8);
  iVar16 = *(int *)(iVar17 + 0x12);
  iVar17 = *(int *)(iVar17 + 0xc) - DAT_1620_bcc2;
  if (0 < iVar17) {
    uVar11 = iVar17 * 8;
    local_a = (ulong)uVar11;
    uVar19 = *(undefined2 *)&DAT_1628_1da0;
    iVar15 = *(int *)0xbcbc + (uint)CARRY2(uVar11,*(uint *)0xbcba);
    if ((iVar15 < *(int *)0xbcb8) ||
       ((iVar15 <= *(int *)0xbcb8 && (uVar11 + *(uint *)0xbcba < *(uint *)0xbcb6)))) {
      cVar10 = '\x01';
    }
    else {
      uVar11 = FUN_12e0_04f8(local_a);
      cVar10 = (char)uVar11;
    }
    if (cVar10 == '\0') {
      return;
    }
    uVar19 = *(undefined2 *)&DAT_1628_1da0;
    *(long *)0xbcba = *(long *)0xbcba + local_a;
    piVar7 = (int *)*(undefined4 *)0xbcb2;
    iVar15 = ((int *)piVar7)[1];
    puVar12 = (undefined4 *)(*piVar7 + uVar13);
    if (0 < iVar17) {
      do {
        *puVar12 = 2;
        puVar12[1] = 0;
        puVar12 = puVar12 + 2;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
  }
  uVar13 = iVar16 * 8;
  local_a = (ulong)uVar13;
  uVar19 = *(undefined2 *)&DAT_1628_1da0;
  uVar6 = *(undefined4 *)0xbcba;
  uVar11 = (uint)uVar6;
  iVar17 = *(int *)0xbcbc + (uint)CARRY2(uVar13,uVar11) + (uint)(0xffd9 < uVar13 + uVar11);
  if ((iVar17 < *(int *)0xbcb8) ||
     ((iVar17 <= *(int *)0xbcb8 && (uVar13 + uVar11 + 0x26 < *(uint *)0xbcb6)))) {
    cVar10 = '\x01';
  }
  else {
    uVar14 = FUN_12e0_04f8(local_a + 0x26);
    cVar10 = (char)uVar14;
  }
  if (cVar10 != '\0') {
    _DAT_1620_bcba =
         CONCAT22(DAT_1620_bcbc + (uint)CARRY2(DAT_1620_bcba,uVar13),DAT_1620_bcba + uVar13);
    iVar17 = ((int *)DAT_1620_bcb2)[1];
    puVar12 = (undefined4 *)(*DAT_1620_bcb2 + uVar11);
    while (0 < iVar16) {
      *puVar12 = 2;
      puVar12[1] = 0;
      puVar12 = puVar12 + 2;
      iVar16 = iVar16 + -1;
    }
    lVar2 = *(long *)0xbcba;
    if (lVar2 + 0x26 < *(long *)0xbcb6) {
      cVar10 = '\x01';
    }
    else {
      uVar13 = FUN_12e0_04f8(0x26);
      cVar10 = (char)uVar13;
    }
    if (cVar10 != '\0') {
      DAT_1620_bd34 = param_2;
      DAT_1620_bd3b = param_1;
      puVar18 = (undefined4 *)0xbd16;
      uVar19 = (undefined2)((ulong)*(undefined4 *)DAT_1620_bcb2 >> 0x10);
      puVar12 = (undefined4 *)((int)*(undefined4 *)DAT_1620_bcb2 + DAT_1620_bcba);
      for (iVar16 = 9; iVar16 != 0; iVar16 = iVar16 + -1) {
        puVar4 = puVar12;
        puVar12 = puVar12 + 1;
        puVar3 = puVar18;
        puVar18 = puVar18 + 1;
        *puVar4 = *puVar3;
      }
      *(undefined2 *)puVar12 = *(undefined2 *)puVar18;
      _DAT_1620_bcba = _DAT_1620_bcba + 0x26;
      plVar1 = (long *)((int)*DAT_1620_bd68 + 4);
      *plVar1 = *plVar1 + 1;
      _DAT_1620_bd1a = local_14;
      DAT_1620_bd26 = DAT_1620_bd68;
      DAT_1620_bd2a = DAT_1620_bd6c;
      DAT_1620_bd2c = DAT_1620_bcfc;
      DAT_1620_bd30 = DAT_1620_bd70;
      DAT_1620_bd36 = *(undefined4 *)((int)*DAT_1620_bd68 + 0x26);
      DAT_1620_bd2e = iVar9;
      DAT_1620_bd16 = lVar2;
      _DAT_1620_bd1e = uVar6;
      _DAT_1620_bd22 = uVar5;
      DAT_1620_bd3a = uVar8 != 0;
    }
  }
  return;
}


