
/* ==== FUN_10007b8e @ 10007b8e ==== 
 * signature: undefined __fastcall FUN_10007b8e(uint * param_1, byte * param_2)
 * body: 10007b8e-10007b8f
 */

void __fastcall FUN_10007b8e(uint *param_1,byte *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  byte bVar9;
  byte *in_EAX;
  int iVar7;
  char *pcVar8;
  byte bVar11;
  byte bVar12;
  byte *pbVar10;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  char cVar16;
  byte *unaff_EBX;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined3 uVar21;
  byte *unaff_ESI;
  uint *unaff_EDI;
  byte in_CF;
  bool bVar22;
  bool bVar23;
  byte in_AF;
  uint *unaff_retaddr;
  
  bVar12 = (byte)param_1;
  bVar11 = (byte)*unaff_EDI + bVar12;
  bVar22 = CARRY1((byte)*unaff_EDI,bVar12) || CARRY1(bVar11,in_CF);
  *(byte *)unaff_EDI = bVar11 + in_CF;
  bVar9 = (byte)((uint)in_EAX >> 8);
  bVar23 = CARRY1(*param_2,bVar9) || CARRY1(*param_2 + bVar9,bVar22);
  *param_2 = *param_2 + bVar9 + bVar22;
  bVar6 = (byte)((uint)param_2 >> 8);
  bVar22 = CARRY1(bRam4a100076,bVar6);
  bVar11 = bRam4a100076 + bVar6;
  bRam4a100076 = bVar11 + bVar23;
  bVar14 = (byte)unaff_EBX;
  *(byte *)((int)unaff_EDI + 0x76) =
       *(byte *)((int)unaff_EDI + 0x76) + bVar14 + (bVar22 || CARRY1(bVar11,bVar23));
  bVar11 = (byte)param_2;
  bVar22 = CARRY1(*in_EAX,bVar11);
  *in_EAX = *in_EAX + bVar11;
  if (*in_EAX != 0) {
    bVar5 = *in_EAX;
    *in_EAX = *in_EAX + bVar11;
    *(byte **)unaff_ESI = unaff_ESI;
    pbVar10 = unaff_ESI + -0x4befff8a;
    bVar22 = CARRY1(*pbVar10,bVar14) || CARRY1(*pbVar10 + bVar14,CARRY1(bVar5,bVar11));
    *pbVar10 = *pbVar10 + bVar14 + CARRY1(bVar5,bVar11);
    bVar23 = CARRY1(bVar11,bVar12) || CARRY1(bVar11 + bVar12,bVar22);
    bVar13 = bVar11 + bVar12 + bVar22;
    bVar5 = (byte)in_EAX + bVar9;
    bVar22 = CARRY1((byte)in_EAX,bVar9) || CARRY1(bVar5,bVar23);
    bVar5 = bVar5 + bVar23;
    pbVar17 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar5);
    bVar15 = bVar6 * '\x02' + bVar22;
    pbVar10 = (byte *)((int)unaff_EDI + (int)unaff_ESI * 2);
    *pbVar10 = *pbVar10 + bVar12 + (CARRY1(bVar6,bVar6) || CARRY1(bVar6 * '\x02',bVar22));
    *pbVar17 = *pbVar17 + bVar13;
    *unaff_EDI = *unaff_EDI & (uint)unaff_ESI;
    bVar11 = *unaff_ESI;
    *unaff_ESI = *unaff_ESI + bVar15;
    *(char *)((int)param_1 + 0x77) = *(char *)((int)param_1 + 0x77) + bVar12 + CARRY1(bVar11,bVar15)
    ;
    bVar11 = *pbVar17;
    *pbVar17 = *pbVar17 + bVar13;
    pbVar10 = (byte *)((int)unaff_retaddr + (int)unaff_ESI * 2);
    bVar22 = CARRY1(*pbVar10,bVar15) || CARRY1(*pbVar10 + bVar15,CARRY1(bVar11,bVar13));
    *pbVar10 = *pbVar10 + bVar15 + CARRY1(bVar11,bVar13);
    pbVar10 = (byte *)((int)param_1 + -0x63efff89);
    bVar23 = CARRY1(*pbVar10,bVar12) || CARRY1(*pbVar10 + bVar12,bVar22);
    *pbVar10 = *pbVar10 + bVar12 + bVar22;
    pbVar10 = (byte *)((int)unaff_retaddr + -0x3befff89);
    bVar11 = (byte)((uint)param_1 >> 8);
    bVar22 = CARRY1(*pbVar10,bVar11) || CARRY1(*pbVar10 + bVar11,bVar23);
    *pbVar10 = *pbVar10 + bVar11 + bVar23;
    bVar23 = CARRY1(bVar13,bVar14) || CARRY1(bVar13 + bVar14,bVar22);
    bVar14 = bVar13 + bVar14 + bVar22;
    bVar22 = CARRY1(bVar11,bVar11) || CARRY1(bVar11 * '\x02',bVar23);
    pbVar10 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),
                               CONCAT11(bVar11 * '\x02' + bVar23,bVar12));
    bVar23 = CARRY1(*pbVar17,bVar5) || CARRY1(*pbVar17 + bVar5,bVar22);
    *pbVar17 = *pbVar17 + bVar5 + bVar22;
    bVar22 = CARRY1(bRambe100078,bVar14) || CARRY1(bRambe100078 + bVar14,bVar23);
    bRambe100078 = bRambe100078 + bVar14 + bVar23;
    bVar11 = *pbVar17;
    bVar9 = *pbVar17;
    *pbVar17 = bVar9 + bVar5 + bVar22;
    bVar6 = (char)(pbVar17 +
                  (-(uint)(CARRY1(bVar11,bVar5) || CARRY1(bVar9 + bVar5,bVar22)) - *(int *)pbVar10))
            + *unaff_EBX;
    uVar20 = CONCAT31((int3)((uint)(pbVar17 +
                                   (-(uint)(CARRY1(bVar11,bVar5) || CARRY1(bVar9 + bVar5,bVar22)) -
                                   *(int *)pbVar10)) >> 8),bVar6 + 0x1b);
    uVar2 = (uint)(0xe4 < bVar6);
    uVar3 = uVar20 - uRam071b1b06;
    iVar7 = uVar3 - uVar2;
    pbVar17 = unaff_EBX + (-(uint)(uVar20 < uRam071b1b06 || uVar3 < uVar2) - *(int *)unaff_EBX);
    *pbVar10 = *pbVar10 | bVar12;
    param_1 = (uint *)CONCAT31((int3)((uint)pbVar10 >> 8),bVar12 | *pbVar17);
    bVar9 = (byte)iVar7 | 0xd;
    unaff_EBX = pbVar17 + -*(int *)pbVar17;
    bVar23 = CARRY1(bVar14,*unaff_EBX) || CARRY1(bVar14 + *unaff_EBX,pbVar17 < *(byte **)pbVar17);
    param_2 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),
                                               CONCAT11(bVar15,bVar13)) >> 8),
                               bVar14 + *unaff_EBX + (pbVar17 < *(byte **)pbVar17));
    bVar11 = bVar9 + 0x15;
    bVar22 = 0xea < bVar9 || CARRY1(bVar11,bVar23);
    in_EAX = (byte *)CONCAT31((int3)((uint)iVar7 >> 8),bVar11 + bVar23);
    unaff_EDI = unaff_retaddr;
  }
  bVar11 = *unaff_EBX;
  bVar9 = *unaff_EBX - (byte)unaff_EBX;
  *unaff_EBX = bVar9 - bVar22;
  uVar2 = (uint)(bVar11 < (byte)unaff_EBX || bVar9 < bVar22);
  puVar18 = (uint *)(((int)unaff_EBX - *(int *)unaff_EBX) - uVar2);
  uVar2 = (uint)(unaff_EBX < *(byte **)unaff_EBX ||
                (uint)((int)unaff_EBX - *(int *)unaff_EBX) < uVar2);
  puVar19 = (uint *)(((int)puVar18 - *puVar18) - uVar2);
  uVar2 = (uint)(puVar18 < (uint *)*puVar18 || (int)puVar18 - *puVar18 < uVar2);
  uVar20 = ((int)puVar19 - *puVar19) - uVar2;
  uVar2 = (uint)(puVar19 < (uint *)*puVar19 || (int)puVar19 - *puVar19 < uVar2);
  uVar3 = uVar20 - *param_1;
  bVar22 = uVar20 < *param_1 || uVar3 < uVar2;
  iVar7 = uVar3 - uVar2;
  bVar11 = (byte)((uint)iVar7 >> 8);
  bVar6 = bVar11 - (byte)unaff_EDI[-0x107bffe2];
  bVar23 = bVar11 < (byte)unaff_EDI[-0x107bffe2] || bVar6 < bVar22;
  bVar9 = (byte)iVar7;
  bVar6 = bVar6 - bVar22;
  bVar11 = (byte)((uint)param_1 >> 8);
  bVar5 = (byte)param_2;
  bVar12 = bVar11 + bVar5;
  bVar22 = CARRY1(bVar11,bVar5) || CARRY1(bVar12,bVar23);
  cVar16 = (char)param_1;
  bVar12 = bVar12 + bVar23;
  pbVar10 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar12,cVar16));
  bVar23 = CARRY1(bVar9,bVar12) || CARRY1(bVar9 + bVar12,bVar22);
  uVar21 = (undefined3)(CONCAT22((short)((uint)iVar7 >> 0x10),CONCAT11(bVar6,bVar9)) >> 8);
  bVar15 = bVar9 + bVar12 + bVar22;
  bVar14 = (byte)in_EAX;
  bVar22 = CARRY1(*pbVar10,bVar14) || CARRY1(*pbVar10 + bVar14,bVar23);
  *pbVar10 = *pbVar10 + bVar14 + bVar23;
  bVar9 = *param_2;
  bVar11 = *param_2;
  *param_2 = bVar11 + bVar12 + bVar22;
  pcVar1 = (char *)(CONCAT31(uVar21,bVar15) + 0x79);
  *pcVar1 = *pcVar1 + cVar16 + (CARRY1(bVar9,bVar12) || CARRY1(bVar11 + bVar12,bVar22));
  bVar11 = *in_EAX;
  *in_EAX = *in_EAX + bVar5;
  bVar9 = (byte)((uint)param_2 >> 8);
  bVar13 = bVar9 * '\x02' + CARRY1(bVar11,bVar5);
  pbVar10[0x77] =
       pbVar10[0x77] + cVar16 + (CARRY1(bVar9,bVar9) || CARRY1(bVar9 * '\x02',CARRY1(bVar11,bVar5)))
  ;
  bVar11 = *in_EAX;
  *in_EAX = *in_EAX + bVar5;
  bVar22 = CARRY1(bRam7c2000ea,bVar6);
  bVar9 = bRam7c2000ea + bVar6;
  bRam7c2000ea = bVar9 + CARRY1(bVar11,bVar5);
  pbVar10[0x79] = pbVar10[0x79] + bVar13 + (bVar22 || CARRY1(bVar9,CARRY1(bVar11,bVar5)));
  bVar11 = *in_EAX;
  *in_EAX = *in_EAX + bVar5;
  bVar22 = CARRY1(bRam542000ee,bVar12) || CARRY1(bRam542000ee + bVar12,CARRY1(bVar11,bVar5));
  bRam542000ee = bRam542000ee + bVar12 + CARRY1(bVar11,bVar5);
  bVar23 = CARRY1(bRam5a2000ea,bVar6) || CARRY1(bRam5a2000ea + bVar6,bVar22);
  bRam5a2000ea = bRam5a2000ea + bVar6 + bVar22;
  bVar22 = CARRY1(bVar15,bVar12) || CARRY1(bVar15 + bVar12,bVar23);
  cVar16 = bVar15 + bVar12 + bVar23;
  bVar23 = CARRY1(*pbVar10,bVar14) || CARRY1(*pbVar10 + bVar14,bVar22);
  *pbVar10 = *pbVar10 + bVar14 + bVar22;
  bVar9 = (byte)((uint)in_EAX >> 8);
  bVar11 = *in_EAX + bVar9;
  bVar22 = CARRY1(*in_EAX,bVar9) || CARRY1(bVar11,bVar23);
  *in_EAX = bVar11 + bVar23;
  bVar23 = CARRY1(bRam4e10007a,bVar13);
  bVar11 = bRam4e10007a + bVar13;
  bRam4e10007a = bVar11 + bVar22;
  pcVar1 = (char *)(CONCAT31(uVar21,cVar16) + (int)unaff_EDI * 2);
  *pcVar1 = *pcVar1 + cVar16 + (bVar23 || CARRY1(bVar11,bVar22));
  bVar11 = *in_EAX;
  *in_EAX = *in_EAX + bVar5;
  bVar22 = 0x99 < bVar14 || CARRY1(bVar11,bVar5);
  cVar16 = bVar14 + (9 < (bVar14 & 0xf) | in_AF) * -6 + bVar22 * -0x60;
  pcVar8 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar16);
  pcVar1 = (char *)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar13,bVar5)) + 0x7b);
  *pcVar1 = *pcVar1 + cVar16 + bVar22;
  *pcVar8 = *pcVar8 + bVar5;
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


