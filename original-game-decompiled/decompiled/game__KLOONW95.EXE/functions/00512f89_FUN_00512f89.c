
/* ==== FUN_00512f89 @ 00512f89 ==== 
 * signature: undefined __fastcall FUN_00512f89(undefined4 param_1, undefined4 param_2)
 * body: 00512f89-00512f8b
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00512f89(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  char *in_EAX;
  undefined3 uVar12;
  byte *pbVar8;
  uint uVar10;
  uint *puVar11;
  char cVar13;
  byte bVar14;
  int iVar15;
  undefined3 uVar19;
  int iVar17;
  byte *pbVar18;
  char unaff_BL;
  int unaff_EBP;
  bool bVar20;
  bool bVar21;
  byte *apbStack_8 [2];
  byte *pbVar9;
  int *piVar16;
  
  pbVar9 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) - *in_EAX,(char)param_1));
  apbStack_8[1] = pbVar9;
  cVar13 = (char)param_2;
  *pbVar9 = *pbVar9 - cVar13;
  apbStack_8[0] = pbVar9;
  uVar12 = (undefined3)((uint)in_EAX >> 8);
  cVar5 = (char)in_EAX + (char)((uint)in_EAX >> 8);
  *pbVar9 = *pbVar9 - cVar13;
  *pbVar9 = *pbVar9 - cVar13;
  pcVar1 = (char *)((int)apbStack_8 + CONCAT31(uVar12,cVar5));
  *pcVar1 = *pcVar1 + cVar5;
  iVar15 = CONCAT31(uVar12,cVar5 + '8');
  piVar16 = (int *)((int)apbStack_8 + iVar15);
  *piVar16 = *piVar16 + iVar15;
  iVar15 = CONCAT22((short)((uint)param_2 >> 0x10),
                    CONCAT11((char)((uint)param_2 >> 8) + cVar13,cVar13)) +
           *(int *)(CONCAT31(uVar12,cVar5 + 'N') + 0x512906);
  *(int *)pbVar9 = *(int *)pbVar9 - iVar15;
  *(int *)pbVar9 = *(int *)pbVar9 - iVar15;
  *(int *)pbVar9 = *(int *)pbVar9 + -0x51;
  uVar19 = (undefined3)((uint)iVar15 >> 8);
  cVar13 = (byte)iVar15 - *pbVar9;
  piVar16 = (int *)CONCAT31(uVar19,cVar13);
  pbVar8 = (byte *)(CONCAT31(uVar12,cVar5 + 'N' + unaff_BL) + 0x1400512a +
                   (uint)((byte)iVar15 < *pbVar9));
  *(int *)pbVar9 = *(int *)pbVar9 - (int)piVar16;
  *piVar16 = *piVar16 + -0x29600051;
  bVar6 = (byte)pbVar8;
  pbVar9[-0x74ffaed6] = pbVar9[-0x74ffaed6] + bVar6;
  iVar17 = CONCAT31(uVar19,(cVar13 - *pbVar9) - *pbVar9);
  *(int *)pbVar8 = *(int *)pbVar8 - iVar17;
  iRamd000512a = iRamd000512a - unaff_EBP;
  *pbVar9 = *pbVar9 + (char)((uint)iVar15 >> 8);
  pbVar18 = (byte *)(iVar17 - *(int *)pbVar8);
  uVar12 = (undefined3)((uint)pbVar9 >> 8);
  bVar7 = in(0x2d);
  pbVar9 = (byte *)CONCAT31(uVar12,bVar7);
  bVar2 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar7;
  bVar20 = CARRY1(*pbVar8,bVar7) || CARRY1(*pbVar8 + bVar7,CARRY1(bVar2,bVar7));
  *pbVar8 = *pbVar8 + bVar7 + CARRY1(bVar2,bVar7);
  bVar21 = CARRY1(*pbVar18,bVar7) || CARRY1(*pbVar18 + bVar7,bVar20);
  *pbVar18 = *pbVar18 + bVar7 + bVar20;
  bVar14 = (byte)pbVar18;
  bVar20 = CARRY1(*pbVar9,bVar14) || CARRY1(*pbVar9 + bVar14,bVar21);
  *pbVar9 = *pbVar9 + bVar14 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar14) || CARRY1(*pbVar9 + bVar14,bVar20);
  *pbVar9 = *pbVar9 + bVar14 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar14) || CARRY1(*pbVar9 + bVar14,bVar21);
  *pbVar9 = *pbVar9 + bVar14 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar14) || CARRY1(*pbVar9 + bVar14,bVar20);
  *pbVar9 = *pbVar9 + bVar14 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar14) || CARRY1(*pbVar9 + bVar14,bVar21);
  *pbVar9 = *pbVar9 + bVar14 + bVar21;
  bVar21 = CARRY1((byte)iRamd000512a,bVar7) || CARRY1((byte)iRamd000512a + bVar7,bVar20);
  iRamd000512a = CONCAT31(iRamd000512a._1_3_,(byte)iRamd000512a + bVar7 + bVar20);
  bVar2 = *pbVar9;
  bVar3 = *pbVar9;
  *pbVar9 = bVar3 + bVar14 + bVar21;
  *pbVar9 = *pbVar9 + bVar14 + (CARRY1(bVar2,bVar14) || CARRY1(bVar3 + bVar14,bVar21));
  uVar10 = CONCAT31(uVar12,bVar7 + 0x10);
  puVar11 = (uint *)(uVar10 + 0x10101010);
  bVar2 = *(byte *)puVar11;
  bVar3 = *(byte *)puVar11;
  *(byte *)puVar11 = bVar3 + bVar14 + (0xefefefef < uVar10);
  *(byte *)puVar11 =
       *(byte *)puVar11 + bVar14 +
       (CARRY1(bVar2,bVar14) || CARRY1(bVar3 + bVar14,0xefefefef < uVar10));
  *(byte *)puVar11 = *(byte *)puVar11 | bVar6;
  *(byte *)puVar11 = *(byte *)puVar11 | bVar14;
  *puVar11 = *puVar11 | (uint)pbVar18;
  bVar2 = *(byte *)puVar11;
  *(byte *)puVar11 = *(byte *)puVar11 + bVar14;
  *pbVar18 = *pbVar18 + bVar6 + CARRY1(bVar2,bVar14);
  cRam10100e10 = cRam10100e10 + (bVar6 | (byte)*(undefined4 *)((int)puVar11 + (int)pbVar18));
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


