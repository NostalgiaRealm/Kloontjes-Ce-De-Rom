
/* ==== FUN_10029f1a @ 10029f1a ==== 
 * signature: undefined4 __fastcall FUN_10029f1a(int param_1)
 * body: 10029f1a-10029f1b
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_10029f1a(int param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined2 *puVar3;
  uint uVar4;
  code *pcVar5;
  undefined6 uVar6;
  byte *in_EAX;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  int extraout_ECX;
  byte bVar12;
  byte bVar13;
  char cVar14;
  int3 iVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_CS;
  byte in_AF;
  char cVar18;
  char cVar19;
  char cVar20;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar21;
  undefined8 uVar22;
  int unaff_retaddr;
  
  iVar15 = (int3)((int)in_EAX >> 0x1f);
  bVar12 = (char)((int)in_EAX >> 0x1f) + *in_EAX;
  uVar6 = *(undefined6 *)(param_1 + -0x65cfeffe);
  uVar16 = (uint)uVar6;
  bVar13 = bVar12 + *in_EAX;
  if (!CARRY1(bVar12,*in_EAX) && bVar13 != 0) {
    bVar12 = bVar13 + *in_EAX + in_EAX[CARRY1(bVar13,*in_EAX) + 0xbc10029b];
    pbVar7 = (byte *)((uint)(in_EAX + CARRY1(bVar13,*in_EAX) + 0xbc10029b) | 0x6e10029c);
    *(uint *)(unaff_retaddr + -4) =
         (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
         (uint)((int)pbVar7 < 0) * 0x80 | (uint)(pbVar7 == (byte *)0x0) * 0x40 |
         (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT((uint)pbVar7 & 0xff) & 1U) == 0) * 4 |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    cVar14 = bVar12 + *pbVar7;
    cRamd310029c = (char)pbVar7;
    *(uint *)(unaff_retaddr + -8) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar12,*pbVar7) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(cVar14 < '\0') * 0x80 |
         (uint)(cVar14 == '\0') * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(cVar14) & 1U) == 0) * 4 | (uint)CARRY1(bVar12,*pbVar7) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    bVar12 = *pbVar7;
    *unaff_EDI = *unaff_ESI;
    bVar12 = cVar14 + bVar12 + *pbVar7;
    *(byte **)(unaff_retaddr + -8) = pbVar7;
    *(int *)(unaff_retaddr + -0xc) = param_1;
    *(uint *)(unaff_retaddr + -0x10) = CONCAT31(iVar15,bVar12);
    *(uint *)(unaff_retaddr + -0x14) = uVar16;
    *(int *)(unaff_retaddr + -0x18) = unaff_retaddr + -4;
    *(undefined4 *)(unaff_retaddr + -0x1c) = unaff_EBP;
    *(undefined4 **)(unaff_retaddr + -0x20) = unaff_ESI + 1;
    *(undefined4 **)(unaff_retaddr + -0x24) = unaff_EDI + 1;
    cVar18 = (*(uint *)(unaff_retaddr + -0x24) & 0x10) != 0;
    bVar13 = bVar12 + *pbVar7;
    piVar1 = (int *)(CONCAT31(iVar15,bVar13) + -0x65eeeffe);
    *piVar1 = *piVar1 + uVar16 + (uint)CARRY1(bVar12,*pbVar7);
    pbVar8 = (byte *)CONCAT31((int3)((uint)pbVar7 >> 8),
                              ((char)pbVar7 + 'f') - CARRY1(bVar13,*pbVar7));
    bVar12 = CARRY1(bVar13 + *pbVar7,*pbVar8);
    cVar14 = bVar13 + *pbVar7 + *pbVar8;
    cVar20 = cVar14 < '\0';
    cVar19 = cVar14 == '\0';
    cVar14 = (POPCOUNT(cVar14) & 1U) == 0;
    *(undefined2 *)(unaff_retaddr + -0x24) = in_CS;
    puVar17 = (uint *)(unaff_retaddr + -0x28);
    *(undefined ***)(unaff_retaddr + -0x28) = &PTR_caseD_2c_10029f60;
    uVar22 = func_0x9a261002();
    pcVar9 = (char *)CONCAT22((short)((ulonglong)uVar22 >> 0x10),
                              CONCAT11(cVar20 << 7 | cVar19 << 6 | cVar18 << 4 | cVar14 << 2 | 2U |
                                       bVar12,(char)uVar22));
    uVar21 = *puVar17;
    cVar14 = *pcVar9;
    cRam02050501 = cRam02050501 + (char)uVar22;
    pcVar9 = pcVar9 + iRam05050505 + 0x2b2d2d2d;
    cVar18 = (char)pcVar9 + '\x04';
    pbVar7 = (byte *)CONCAT31((int3)((uint)pcVar9 >> 8),cVar18);
    *(char *)(uVar16 + 0x9b001002) = *(char *)(uVar16 + 0x9b001002) + (char)uVar6;
    bVar12 = (char)((ulonglong)uVar22 >> 0x20) + cVar14 + *pbVar7;
    uVar4 = *(uint *)(uVar16 + 0x9b0b1002);
    cVar19 = bVar12 + *pbVar7;
    pcVar10 = (char *)CONCAT22((short)((uint)pcVar9 >> 0x10),
                               CONCAT11((cVar19 < '\0') << 7 | (cVar19 == '\0') << 6 |
                                        ((uVar21 & 0x10) != 0) << 4 |
                                        ((POPCOUNT(cVar19) & 1U) == 0) << 2 | 2U |
                                        CARRY1(bVar12,*pbVar7),cVar18));
    uVar21 = puVar17[1];
    cVar14 = *pcVar10;
    pcVar10[extraout_ECX] = pcVar10[extraout_ECX] + cVar18;
    pbVar7 = (byte *)(CONCAT31((int3)((uint)pcVar10 >> 8),
                               (char)pcVar9 +
                               *(char *)CONCAT31((int3)((ulonglong)uVar22 >> 0x28),cVar19 + cVar14)
                               + 'l') + *(int *)(uVar16 | uVar4));
    cVar14 = *pbVar7 + 0x9b;
    pcVar9 = (char *)(extraout_ECX +
                     CONCAT22((short)((uint)pbVar7 >> 0x10),
                              CONCAT11((cVar14 < '\0') << 7 | (cVar14 == '\0') << 6 |
                                       ((uVar21 & 0x10) != 0) << 4 |
                                       ((POPCOUNT(cVar14) & 1U) == 0) << 2 | 2U | 100 < *pbVar7,
                                       (char)pbVar7)));
    *pcVar9 = *pcVar9 + (char)pbVar7;
    pcVar5 = (code *)swi(3);
    uVar11 = (*pcVar5)();
    return uVar11;
  }
  *(undefined4 *)(unaff_retaddr + 0x24) = 2;
  uVar2 = *(ushort *)(unaff_retaddr + 0x12);
  puVar3 = *(undefined2 **)(unaff_retaddr + 0x68);
  *(undefined4 *)(puVar3 + 1) = 0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 3) = 0x80000000;
  puVar3[5] = uVar2 | 0x7fff;
  return *(undefined4 *)(unaff_retaddr + 0x24);
}


