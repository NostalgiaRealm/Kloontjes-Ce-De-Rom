
/* ==== FUN_15d0_8564 @ 15d0:8564 ==== 
 * signature: undefined __stdcall16far FUN_15d0_8564(undefined2 param_1, int param_2)
 * body: 15d0:8564-15d0:86c2
 */

void __stdcall16far FUN_15d0_8564(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int extraout_DX;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  int *piVar17;
  int local_10;
  int iStack_e;
  byte local_8;
  
  uVar6 = param_2 + 5;
  local_8 = (byte)uVar6;
  if ((int)uVar6 < 0x80) {
    uVar9 = 1;
    uVar11 = 0;
    local_8 = local_8 & 0x1f;
    if ((uVar6 & 0x1f) != 0) {
      do {
        bVar16 = CARRY2(uVar9,uVar9);
        uVar9 = uVar9 * 2;
        uVar11 = uVar11 * 2 + (uint)bVar16;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    iVar13 = ((int)(uVar6 & 0xffe7) >> 3) + *(int *)0x4660;
    if ((uVar11 & *(uint *)(iVar13 + 0x546c)) != 0 || (uVar9 & *(uint *)(iVar13 + 0x546a)) != 0) {
      bVar16 = true;
      goto LAB_15d0_85c4;
    }
  }
  bVar16 = false;
LAB_15d0_85c4:
  if (!bVar16) {
    uVar1 = *(undefined4 *)0x4660;
    piVar17 = FUN_15d0_f76c(3);
    iVar13 = (int)((ulong)piVar17 >> 0x10);
    piVar5 = (int *)piVar17;
    local_10 = (int)uVar1;
    iStack_e = (int)((ulong)uVar1 >> 0x10);
    if (iVar13 != 0 || piVar5 != (int *)0x0) {
      puVar7 = (undefined4 *)(local_10 + 0x1f38);
      piVar15 = piVar5;
      for (iVar10 = 0x3e4; iVar10 != 0; iVar10 = iVar10 + -1) {
        piVar3 = piVar15;
        piVar15 = piVar15 + 2;
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        *(undefined4 *)piVar3 = *puVar2;
      }
    }
    puVar7 = (undefined4 *)(local_10 + 0xfa8);
    puVar14 = (undefined4 *)(local_10 + 0x1f38);
    for (iVar10 = 0x3e4; iVar12 = iStack_e, iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar4 = puVar14;
      puVar14 = puVar14 + 1;
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar4 = *puVar2;
    }
    do {
      iVar10 = iVar12;
      uVar8 = FUN_13a8_0768(uVar6,*(undefined4 *)0x4660);
      if ((char)uVar8 != '\0') break;
      uVar9 = FUN_15d0_4270();
      iVar12 = iVar10 + (uint)(0xfffd < uVar9);
      FUN_15d0_4260(CONCAT13((char)((uint)iVar12 >> 8),CONCAT12((char)iVar12,uVar9 + 2)));
      FUN_1020_1828('\x01',0,'\x01');
      FUN_15d0_4260(CONCAT13((char)((uint)iVar10 >> 8),CONCAT12((char)iVar10,uVar9)));
      DAT_1628_258a = DAT_1628_258a + 2;
      FUN_15d0_8834();
      iVar12 = extraout_DX;
      uVar11 = FUN_15d0_4270();
    } while ((uVar9 != uVar11) || (iVar10 != iVar12));
    if (piVar17 != (int *)0x0) {
      puVar7 = (undefined4 *)(local_10 + 0x1f38);
      piVar15 = piVar5;
      for (iVar10 = 0x3e4; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        piVar17 = piVar15;
        piVar15 = piVar15 + 2;
        *puVar2 = *(undefined4 *)piVar17;
      }
    }
    FUN_15d0_f7da((int)piVar5,iVar13,3);
  }
  return;
}


