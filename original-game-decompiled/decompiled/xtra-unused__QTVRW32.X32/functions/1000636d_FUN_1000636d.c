
/* ==== FUN_1000636d @ 1000636d ==== 
 * signature: undefined __fastcall FUN_1000636d(int param_1, undefined4 param_2)
 * body: 1000636d-1000636f
 */

/* WARNING: Instruction at (ram,0x1000641d) overlaps instruction at (ram,0x1000641b)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __fastcall FUN_1000636d(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  byte bVar6;
  byte bVar9;
  ushort uVar7;
  byte bVar10;
  ushort *puVar8;
  byte bVar14;
  uint *puVar11;
  int *piVar12;
  byte *pbVar13;
  undefined4 uVar15;
  byte *pbVar16;
  byte bVar17;
  byte bVar19;
  byte *unaff_EBX;
  byte *pbVar18;
  short sVar20;
  int unaff_EBP;
  char *unaff_ESI;
  byte *pbVar21;
  char *pcVar22;
  undefined2 in_SS;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int iStack_68;
  uint *puStack_64;
  byte *pbStack_60;
  int iStack_48;
  uint *puStack_44;
  byte *pbStack_40;
  int iStack_28;
  char *pcStack_24;
  int iStack_8;
  char *pcStack_4;
  
  pcStack_24 = pcRamb3100060;
  pcStack_4 = pcRamb3100060;
  iStack_8 = param_1;
  bVar19 = (byte)param_2;
  *pcRamb3100060 = *pcRamb3100060 + bVar19;
  pbVar21 = &bRamcb100060;
  iStack_28 = param_1;
  pbStack_40 = &bRamcb100060;
  *pcStack_24 = *pcStack_24 + bVar19;
  puVar11 = (uint *)CONCAT31((int3)((uint)pcStack_24 >> 8),unaff_EBX[(uint)pcStack_24 & 0xff]);
  puStack_44 = puVar11;
  iStack_48 = param_1;
  pbStack_60 = &bRamcb100060;
  *(byte *)puVar11 = (byte)*puVar11 + bVar19;
  if (param_1 == 0) {
    bVar23 = CARRY1((byte)*puVar11,bVar19);
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    bVar10 = *unaff_EBX + (byte)unaff_EBX;
    bVar24 = CARRY1(*unaff_EBX,(byte)unaff_EBX) || CARRY1(bVar10,bVar23);
    *unaff_EBX = bVar10 + bVar23;
    bVar6 = (byte)((uint)pcStack_24 >> 8);
    bVar23 = CARRY1(bRamcb100060,bVar6) || CARRY1(bRamcb100060 + bVar6,bVar24);
    bRamcb100060 = bRamcb100060 + bVar6 + bVar24;
    bVar9 = (byte)((uint)param_2 >> 8);
    bVar10 = *unaff_EBX + bVar9;
    bVar24 = CARRY1(*unaff_EBX,bVar9) || CARRY1(bVar10,bVar23);
    *unaff_EBX = bVar10 + bVar23;
    bVar9 = (byte)((uint)unaff_EBX >> 8);
    bVar23 = CARRY1(bRamcb100060,bVar9);
    bVar10 = bRamcb100060 + bVar9;
    bRamcb100060 = bVar10 + bVar24;
    unaff_EBX[0x62] = unaff_EBX[0x62] + (bVar23 || CARRY1(bVar10,bVar24));
    uVar3 = *puVar11;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    puStack_64 = (uint *)&bRamcb100060;
    unaff_EBX[0x62] = unaff_EBX[0x62] + bVar6 + CARRY1((byte)uVar3,bVar19);
    uVar3 = *puVar11;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    unaff_EBX[0x62] = unaff_EBX[0x62] + bVar9 + CARRY1((byte)uVar3,bVar19);
    bVar23 = CARRY1((byte)*puVar11,bVar19);
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    LOCK();
    *(uint ***)param_2 = &puStack_64;
    UNLOCK();
    pbVar13 = unaff_EBX + -0x60efff9e;
    bVar24 = CARRY1(*pbVar13,bVar19) || CARRY1(*pbVar13 + bVar19,bVar23);
    *pbVar13 = *pbVar13 + bVar19 + bVar23;
    piVar12 = (int *)0x0;
code_r0x1000641b:
    pbVar13 = unaff_EBX + -0x48efff9e;
    bVar10 = (byte)((uint)piVar12 >> 8);
    bVar19 = *pbVar13 + bVar10;
    bVar25 = CARRY1(*pbVar13,bVar10) || CARRY1(bVar19,bVar24);
    *pbVar13 = bVar19 + bVar24;
    bVar19 = (byte)unaff_EBX + (byte)puVar11;
    bVar23 = CARRY1((byte)unaff_EBX,(byte)puVar11) || CARRY1(bVar19,bVar25);
    unaff_EBX = (byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar19 + bVar25);
  }
  else {
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    out((short)param_2,puVar11);
    puStack_64 = puVar11;
    iStack_68 = param_1;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    bVar23 = CARRY1(bRamcb100060,(byte)param_1);
    bRamcb100060 = bRamcb100060 + (byte)param_1;
    uVar3 = (uint)bVar23;
    puVar4 = &stack0xffffff84 + *puVar11;
    *unaff_ESI = *unaff_ESI + bVar19 +
                 (CARRY4((uint)&stack0xffffff84,*puVar11) || CARRY4((uint)puVar4,uVar3));
    pcVar22 = *(char **)(puVar4 + uVar3);
    uVar15 = *(undefined4 *)(puVar4 + uVar3 + 0x14);
    puVar11 = *(uint **)(puVar4 + uVar3 + 0x18);
    **(char **)(puVar4 + uVar3 + 0x1c) = **(char **)(puVar4 + uVar3 + 0x1c) + (char)uVar15;
    iVar1 = -*puVar11;
    *pcVar22 = *pcVar22 + (char)((uint)uVar15 >> 8) +
               (puVar4 + uVar3 + 0x20 < (undefined1 *)*puVar11);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x3c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x3c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x34);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x5c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x5c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x54);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x7c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x7c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x74);
    **(char **)(puVar4 + iVar1 + uVar3 + 0xa0) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0xa0) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x98);
    sVar20 = (short)(puVar4 + iVar1 + uVar3 + 0xa4);
    puVar2 = (undefined4 *)segment(in_SS,sVar20);
    pbVar21 = (byte *)*puVar2;
    segment(in_SS,sVar20 + 4);
    piVar12 = (int *)segment(in_SS,sVar20 + 8);
    unaff_EBP = *piVar12;
    segment(in_SS,sVar20 + 0xc);
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x10);
    unaff_EBX = (byte *)*puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x14);
    param_2 = *puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x18);
    piVar12 = (int *)*puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x1c);
    puVar11 = (uint *)*puVar2;
    uVar3 = *puVar11;
    bVar19 = (byte)param_2;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    if (CARRY1((byte)uVar3,bVar19)) {
      bVar24 = CARRY1((byte)*puVar11,bVar19);
      uVar3 = *puVar11;
      *(byte *)puVar11 = (byte)*puVar11 + bVar19;
      if ((byte)*puVar11 == 0 || SCARRY1((byte)uVar3,bVar19) != (char)(byte)*puVar11 < '\0') {
        uVar3 = *puVar11;
        *(byte *)puVar11 = (byte)*puVar11 + bVar19;
        iVar1 = *piVar12;
        pbVar21[-0x5cefff9f] = pbVar21[-0x5cefff9f] + bVar19 + CARRY1((byte)uVar3,bVar19);
        **(char **)(iVar1 + 0x1c) = **(char **)(iVar1 + 0x1c) + (char)*(undefined4 *)(iVar1 + 0x14);
        **(char **)(iVar1 + 0x3c) = **(char **)(iVar1 + 0x3c) + (char)*(undefined4 *)(iVar1 + 0x34);
        piVar12 = *(int **)(iVar1 + 0x58);
        **(char **)(iVar1 + 0x5c) = **(char **)(iVar1 + 0x5c) + (char)*(undefined4 *)(iVar1 + 0x54);
        *piVar12 = *piVar12 << ((byte)piVar12 & 0x1f);
        pbVar21 = *(byte **)(iVar1 + 0x60);
        unaff_EBP = *(int *)(iVar1 + 0x68);
        pbVar18 = *(byte **)(iVar1 + 0x70);
        pbVar16 = *(byte **)(iVar1 + 0x74);
        pbVar13 = *(byte **)(iVar1 + 0x78);
        puVar8 = *(ushort **)(iVar1 + 0x7c);
        bVar23 = CARRY1((byte)*puVar8,(byte)pbVar16);
        *(byte *)puVar8 = (byte)*puVar8 + (byte)pbVar16;
        goto code_r0x1000643f;
      }
      goto code_r0x1000641b;
    }
    pbVar13 = pbVar21 + -0x54efff9e;
    bVar19 = *pbVar13;
    bVar9 = (byte)unaff_EBX;
    *pbVar13 = *pbVar13 + bVar9;
    pbVar13 = pbVar21 + -0x3cefff9e;
    bVar6 = (byte)((uint)param_2 >> 8);
    bVar10 = *pbVar13 + bVar6;
    bVar23 = CARRY1(*pbVar13,bVar6) || CARRY1(bVar10,CARRY1(bVar19,bVar9));
    *pbVar13 = bVar10 + CARRY1(bVar19,bVar9);
  }
  bVar6 = (byte)piVar12;
  bVar10 = (byte)((uint)unaff_EBX >> 8);
  bVar19 = bVar10 + bVar6;
  bVar24 = CARRY1(bVar10,bVar6) || CARRY1(bVar19,bVar23);
  bVar17 = (byte)unaff_EBX;
  bVar19 = bVar19 + bVar23;
  bVar10 = (byte)puVar11 + bVar17;
  bVar23 = CARRY1((byte)puVar11,bVar17) || CARRY1(bVar10,bVar24);
  bVar9 = (byte)((uint)puVar11 >> 8);
  bVar25 = CARRY1(bVar6,bVar9) || CARRY1(bVar6 + bVar9,bVar23);
  pbVar13 = (byte *)CONCAT31((int3)((uint)piVar12 >> 8),bVar6 + bVar9 + bVar23);
  bVar14 = (byte)((uint)piVar12 >> 8);
  bVar6 = (byte)param_2 + bVar14;
  bVar23 = CARRY1((byte)param_2,bVar14) || CARRY1(bVar6,bVar25);
  pbVar16 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar6 + bVar25);
  bVar14 = (byte)((uint)param_2 >> 8);
  bVar6 = bVar17 + bVar14;
  bVar25 = CARRY1(bVar17,bVar14) || CARRY1(bVar6,bVar23);
  pbVar18 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                             CONCAT11(bVar19,bVar17)) >> 8),bVar6 + bVar23);
  bVar23 = CARRY1(bVar9,bVar19) || CARRY1(bVar9 + bVar19,bVar25);
  puVar8 = (ushort *)
           CONCAT22((short)((uint)puVar11 >> 0x10),CONCAT11(bVar9 + bVar19 + bVar25,bVar10 + bVar24)
                   );
code_r0x1000643f:
  bVar6 = (byte)puVar8;
  bVar24 = CARRY1(bRam0e100063,bVar6) || CARRY1(bRam0e100063 + bVar6,bVar23);
  bRam0e100063 = bRam0e100063 + bVar6 + bVar23;
  uVar7 = (ushort)puVar8;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar9 = (byte)pbVar16;
  bVar23 = CARRY1(*pbVar21,bVar9) || CARRY1(*pbVar21 + bVar9,bVar24);
  *pbVar21 = *pbVar21 + bVar9 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)puVar8 >> 8);
  bVar19 = (byte)*puVar8 + bVar10;
  bVar24 = CARRY1((byte)*puVar8,bVar10) || CARRY1(bVar19,bVar23);
  *(byte *)puVar8 = bVar19 + bVar23;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar13 >> 8);
  bVar19 = *pbVar13 + bVar10;
  bVar23 = CARRY1(*pbVar13,bVar10) || CARRY1(bVar19,bVar24);
  *pbVar13 = bVar19 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar16 >> 8);
  bVar19 = *pbVar16 + bVar10;
  bVar24 = CARRY1(*pbVar16,bVar10) || CARRY1(bVar19,bVar23);
  *pbVar16 = bVar19 + bVar23;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar18 >> 8);
  bVar19 = *pbVar18 + bVar10;
  bVar23 = CARRY1(*pbVar18,bVar10) || CARRY1(bVar19,bVar24);
  *pbVar18 = bVar19 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = *pbVar18;
  bVar19 = *pbVar18;
  *pbVar18 = bVar19 + bVar6 + bVar23;
  *(char *)(unaff_EBP + 99) =
       *(char *)(unaff_EBP + 99) + (char)pbVar13 +
       (CARRY1(bVar10,bVar6) || CARRY1(bVar19 + bVar6,bVar23));
  *(byte *)puVar8 = (byte)*puVar8 + bVar9;
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


