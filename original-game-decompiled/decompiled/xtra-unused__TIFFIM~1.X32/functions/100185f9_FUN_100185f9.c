
/* ==== FUN_100185f9 @ 100185f9 ==== 
 * signature: undefined __stdcall FUN_100185f9(void)
 * body: 100185f9-100185fb
 */

/* WARNING: Instruction at (ram,0x10018650) overlaps instruction at (ram,0x1001864f)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_100185f9(void)

{
  char *pcVar1;
  code *pcVar2;
  undefined6 uVar3;
  byte bVar4;
  undefined3 uVar10;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  char cVar11;
  byte bVar12;
  char cVar14;
  undefined4 extraout_ECX;
  byte bVar16;
  byte bVar18;
  byte *pbVar17;
  byte *unaff_EBX;
  byte *unaff_EDI;
  char in_CF;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_4;
  byte *pbVar13;
  byte bVar15;
  
  uVar22 = func_0x4610017e();
  uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
  puVar9 = (uint *)uVar22;
  cVar11 = (char)extraout_ECX;
  unaff_EBX[0x7f] = unaff_EBX[0x7f] + cVar11 + in_CF;
  bVar19 = CARRY4(*puVar9,uVar8);
  *puVar9 = *puVar9 + uVar8;
  bVar4 = *unaff_EDI;
  bVar12 = (byte)unaff_EBX;
  bVar18 = *unaff_EDI;
  bVar15 = *unaff_EDI + bVar12;
  *unaff_EDI = bVar15 + bVar19;
  cVar14 = (char)uVar22;
  if (*unaff_EDI == 0 ||
      (SCARRY1(bVar18,bVar12) != SCARRY1(bVar15,bVar19)) != (char)*unaff_EDI < '\0') {
    *(char *)puVar9 = (char)*puVar9 + cVar14 + (CARRY1(bVar4,bVar12) || CARRY1(bVar15,bVar19));
    puVar9 = (uint *)CONCAT31((int3)((ulonglong)uVar22 >> 8),cVar14 + '\x04');
  }
  else {
    *(char *)((int)&iStack_4 + (int)puVar9) = *(char *)((int)&iStack_4 + (int)puVar9) + cVar14;
  }
  uVar10 = (undefined3)((uint)puVar9 >> 8);
  iVar5 = CONCAT31(uVar10,(char)puVar9 + '8');
  piVar6 = (int *)((int)&iStack_4 + iVar5);
  *piVar6 = *piVar6 + iVar5;
  bVar4 = (char)puVar9 + 0x4e;
  piVar6 = (int *)CONCAT31(uVar10,bVar4);
  bVar20 = CARRY4(uVar8,*(uint *)((int)piVar6 + 0x10017f76));
  pbVar17 = (byte *)(uVar8 + *(uint *)((int)piVar6 + 0x10017f76));
  uVar3 = *(undefined6 *)(unaff_EDI + 1);
  bVar15 = (byte)((uint)extraout_ECX >> 8);
  bVar18 = bVar15 + bVar4;
  bVar19 = CARRY1(bVar15,bVar4) || CARRY1(bVar18,bVar20);
  bVar21 = SCARRY1(bVar15,bVar4) != SCARRY1(bVar18,bVar20);
  cVar14 = bVar18 + bVar20;
  puVar9 = (uint *)CONCAT22((short)((uint)extraout_ECX >> 0x10),CONCAT11(cVar14,cVar11));
  bVar18 = (byte)((uint)pbVar17 >> 8);
  if (cVar14 != '\0' && bVar21 == cVar14 < '\0') {
    if (cVar14 != '\0' && bVar21 == cVar14 < '\0') goto code_r0x10018650;
  }
  else {
    bVar4 = bVar12 + bVar18;
    bVar20 = SCARRY1(bVar4,bVar19);
    cVar14 = bVar4 + bVar19;
    unaff_EBX = (byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar14);
    bVar19 = CARRY1(bVar12,bVar18) || CARRY1(bVar4,bVar19);
    if (cVar14 != '\0' && (SCARRY1(bVar12,bVar18) != bVar20) == cVar14 < '\0') {
code_r0x10018650:
      piVar6 = (int *)((int)piVar6 + -1);
      uVar8 = *puVar9;
      *puVar9 = *puVar9 + 0x1808510;
      pcVar1 = (char *)((int)uVar3 * 3 + -0x7f0eefff);
      *pcVar1 = *pcVar1 + (char)piVar6 + (0xfe7f7aef < uVar8);
      *piVar6 = (int)(pbVar17 + *piVar6);
      pbVar7 = (byte *)((int)uVar3 + 1);
      bVar4 = *pbVar7;
      *pbVar7 = (char)*pbVar7 >> 1;
      bVar12 = cVar11 + bVar18 + (bVar4 & 1);
      pbVar13 = (byte *)CONCAT31((int3)((uint)puVar9 >> 8),bVar12);
      *pbVar13 = *pbVar13 + 0x10;
      *pbVar13 = *pbVar13 + 0x10;
      piVar6 = (int *)((int)piVar6 - *(int *)(pbVar13 + -0x7ebfefff));
      *piVar6 = (int)(pbVar17 + *piVar6);
      *(int *)((int)piVar6 + -0x7e66efff) = *(int *)((int)piVar6 + -0x7e66efff) + (int)piVar6;
      *piVar6 = (int)(pbVar17 + *piVar6);
      bVar15 = bRam54100181;
      uVar10 = (undefined3)((uint)piVar6 >> 8);
      pbVar7 = (byte *)CONCAT31(uVar10,bRam54100181);
      bVar19 = CARRY1(*pbVar7,bRam54100181);
      *pbVar7 = *pbVar7 + bRam54100181;
      bVar20 = CARRY1(*pbVar13,bVar15) || CARRY1(*pbVar13 + bVar15,bVar19);
      *pbVar13 = *pbVar13 + bVar15 + bVar19;
      bVar19 = CARRY1(*pbVar17,bVar15) || CARRY1(*pbVar17 + bVar15,bVar20);
      *pbVar17 = *pbVar17 + bVar15 + bVar20;
      bVar16 = (byte)pbVar17;
      bVar20 = CARRY1(*pbVar7,bVar16) || CARRY1(*pbVar7 + bVar16,bVar19);
      *pbVar7 = *pbVar7 + bVar16 + bVar19;
      bVar19 = CARRY1(*pbVar7,bVar16) || CARRY1(*pbVar7 + bVar16,bVar20);
      *pbVar7 = *pbVar7 + bVar16 + bVar20;
      bVar20 = CARRY1(*pbVar7,bVar16) || CARRY1(*pbVar7 + bVar16,bVar19);
      *pbVar7 = *pbVar7 + bVar16 + bVar19;
      bVar19 = CARRY1(*pbVar7,bVar16) || CARRY1(*pbVar7 + bVar16,bVar20);
      *pbVar7 = *pbVar7 + bVar16 + bVar20;
      bVar20 = CARRY1(*pbVar7,bVar16) || CARRY1(*pbVar7 + bVar16,bVar19);
      *pbVar7 = *pbVar7 + bVar16 + bVar19;
      bVar19 = CARRY1(*unaff_EBX,bVar15) || CARRY1(*unaff_EBX + bVar15,bVar20);
      *unaff_EBX = *unaff_EBX + bVar15 + bVar20;
      bVar4 = *pbVar7;
      bVar18 = *pbVar7;
      *pbVar7 = bVar18 + bVar16 + bVar19;
      *pbVar7 = *pbVar7 + bVar16 + (CARRY1(bVar4,bVar16) || CARRY1(bVar18 + bVar16,bVar19));
      uVar8 = CONCAT31(uVar10,bVar15 + 0x10);
      puVar9 = (uint *)(uVar8 + 0x10101010);
      bVar4 = *(byte *)puVar9;
      bVar18 = *(byte *)puVar9;
      *(byte *)puVar9 = bVar18 + bVar16 + (0xefefefef < uVar8);
      *(byte *)puVar9 =
           *(byte *)puVar9 + bVar16 +
           (CARRY1(bVar4,bVar16) || CARRY1(bVar18 + bVar16,0xefefefef < uVar8));
      *(byte *)puVar9 = *(byte *)puVar9 | bVar12;
      *(byte *)puVar9 = *(byte *)puVar9 | bVar16;
      *puVar9 = *puVar9 | (uint)pbVar17;
      bVar18 = *(byte *)puVar9;
      *(byte *)puVar9 = *(byte *)puVar9 + bVar16;
      *pbVar17 = *pbVar17 + bVar12 + CARRY1(bVar18,bVar16);
      cRam10100e10 = cRam10100e10 + (bVar12 | (byte)*(undefined4 *)((int)puVar9 + (int)pbVar17));
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(char *)((int)piVar6 + -0x7f) = *(char *)((int)piVar6 + -0x7f) + cVar11 + bVar19;
  *piVar6 = (int)(pbVar17 + *piVar6);
  *piVar6 = (int)(pbVar17 + *piVar6);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


