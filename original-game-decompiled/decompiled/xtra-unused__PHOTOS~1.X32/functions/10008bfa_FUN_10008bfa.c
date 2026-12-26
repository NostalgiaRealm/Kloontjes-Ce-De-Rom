
/* ==== FUN_10008bfa @ 10008bfa ==== 
 * signature: undefined __fastcall FUN_10008bfa(int param_1, int param_2)
 * body: 10008bfa-10008bfb
 */

/* WARNING: Instruction at (ram,0x10008c11) overlaps instruction at (ram,0x10008c0f)
    */

void __fastcall FUN_10008bfa(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar7;
  byte *in_EAX;
  byte *pbVar4;
  undefined4 *puVar5;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  char unaff_BL;
  byte unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 *unaff_EDI;
  bool bVar17;
  bool bVar18;
  byte *pbVar6;
  undefined3 uVar8;
  
  bVar3 = *in_EAX;
  bVar13 = (byte)param_2;
  *in_EAX = *in_EAX + bVar13;
  *unaff_EDI = *unaff_ESI;
  LOCK();
  bVar10 = *in_EAX;
  *in_EAX = (byte)in_EAX;
  pbVar16 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar10);
  UNLOCK();
  bVar10 = *pbVar16;
  bVar7 = *pbVar16;
  *pbVar16 = bVar7 + bVar13 + CARRY1(bVar3,bVar13);
  LOCK();
  pbVar4 = *(byte **)pbVar16;
  *(byte **)pbVar16 = pbVar16;
  UNLOCK();
  *(char *)((int)unaff_ESI + -0x75) =
       *(char *)((int)unaff_ESI + -0x75) + bVar13 +
       (CARRY1(bVar10,bVar13) || CARRY1(bVar7 + bVar13,CARRY1(bVar3,bVar13)));
  bVar3 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar13;
  bVar17 = !CARRY1(bVar3,bVar13);
  pbVar16 = (byte *)(unaff_ESI + 1);
code_r0x10008c0d:
  do {
    pbVar15 = pbVar16;
    LOCK();
    pbVar6 = *(byte **)pbVar4;
    *(byte **)pbVar4 = pbVar4;
    UNLOCK();
    pbVar6[param_1 * 4 + -0x7712f000] = pbVar6[param_1 * 4 + -0x7712f000] + unaff_BL + bVar17;
    bVar3 = *pbVar6;
    *pbVar6 = *pbVar6 + bVar13;
    pbVar16 = pbVar15 + -1;
    *(byte **)pbVar6 = pbVar6;
    pbVar4 = (byte *)(param_2 + -0x4cefff77);
    bVar10 = *pbVar4 + (byte)pbVar6;
    bVar17 = CARRY1(*pbVar4,(byte)pbVar6) || CARRY1(bVar10,CARRY1(bVar3,bVar13));
    *pbVar4 = bVar10 + CARRY1(bVar3,bVar13);
    *(byte **)pbVar6 = pbVar6;
    while( true ) {
      pbVar4 = (byte *)(unaff_EBP + 0x4010008a);
      bVar3 = *pbVar4 + (byte)pbVar6;
      bVar18 = CARRY1(*pbVar4,(byte)pbVar6) || CARRY1(bVar3,bVar17);
      *pbVar4 = bVar3 + bVar17;
      uVar8 = (undefined3)((uint)pbVar6 >> 8);
      pbVar4 = (byte *)CONCAT31(uVar8,*pbVar6);
      bVar14 = (byte)((uint)param_2 >> 8);
      bVar10 = (byte)param_1 + bVar14;
      bVar17 = CARRY1((byte)param_1,bVar14) || CARRY1(bVar10,bVar18);
      bVar10 = bVar10 + bVar18;
      LOCK();
      bVar3 = *pbVar4;
      *pbVar4 = *pbVar6;
      pbVar4 = (byte *)CONCAT31(uVar8,bVar3);
      UNLOCK();
      bVar7 = bVar10 + bVar14;
      bVar18 = CARRY1(bVar10,bVar14) || CARRY1(bVar7,bVar17);
      iVar11 = CONCAT31((int3)((uint)param_1 >> 8),bVar7 + bVar17);
      LOCK();
      bVar10 = *pbVar4;
      *pbVar4 = bVar3;
      UNLOCK();
      bVar7 = (byte)((uint)pbVar6 >> 8);
      bVar3 = bVar7 + unaff_BH;
      bVar17 = CARRY1(bVar7,unaff_BH) || CARRY1(bVar3,bVar18);
      pbVar4 = (byte *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(bVar3 + bVar18,bVar10));
      LOCK();
      bVar3 = *pbVar4;
      *pbVar4 = bVar10;
      puVar5 = (undefined4 *)CONCAT31((int3)((uint)pbVar4 >> 8),bVar3);
      UNLOCK();
      bVar18 = CARRY1(*pbVar16,bVar3) || CARRY1(*pbVar16 + bVar3,bVar17);
      *pbVar16 = *pbVar16 + bVar3 + bVar17;
      LOCK();
      puVar1 = (undefined4 *)*puVar5;
      *puVar5 = puVar5;
      UNLOCK();
      bVar3 = *pbVar16;
      bVar10 = *pbVar16 + (byte)puVar1;
      *pbVar16 = bVar10 + bVar18;
      LOCK();
      pcVar2 = (char *)*puVar1;
      *puVar1 = puVar1;
      UNLOCK();
      *(char *)((int)unaff_EDI + -0x72) =
           *(char *)((int)unaff_EDI + -0x72) + unaff_BH +
           (CARRY1(bVar3,(byte)puVar1) || CARRY1(bVar10,bVar18));
      *pcVar2 = *pcVar2 + bVar13;
      bVar10 = (byte)(pcVar2 + iRam05050505 + 0x2b2d2d2d);
      bVar3 = bVar10 + 4;
      pbVar6 = (byte *)CONCAT31((int3)((uint)(pcVar2 + iRam05050505 + 0x2b2d2d2d) >> 8),bVar3);
      iVar12 = iVar11 + -1;
      if (iVar12 != 0 && bVar3 != 0) break;
      bVar17 = CARRY1(*pbVar6,bVar13);
      *pbVar6 = *pbVar6 + bVar13;
      param_1 = iVar11 + -2;
      pbVar4 = pbVar6;
      if (param_1 != 0 && *pbVar6 != 0) goto code_r0x10008c0d;
      bVar10 = *pbVar6;
      *pbVar6 = *pbVar6 + bVar13;
      *pbVar6 = bVar3;
      bVar7 = (byte)((uint)param_1 >> 8);
      cVar9 = (char)param_1;
      param_1 = CONCAT22((short)((uint)param_1 >> 0x10),
                         CONCAT11(bVar7 * '\x02' + CARRY1(bVar10,bVar13),cVar9));
      *pbVar6 = bVar3;
      pbVar4 = pbVar15 + -0x78;
      *pbVar4 = *pbVar4 + cVar9 +
                (CARRY1(bVar7,bVar7) || CARRY1(bVar7 * '\x02',CARRY1(bVar10,bVar13)));
      *pbVar6 = *pbVar6 + bVar13;
      bVar17 = false;
      *(undefined1 *)(param_1 + -0x764cf000) = *(undefined1 *)(param_1 + -0x764cf000);
    }
    LOCK();
    pbVar4 = *(byte **)pbVar6;
    *(byte **)pbVar6 = pbVar6;
    UNLOCK();
    bVar7 = (byte)((uint)iVar12 >> 8);
    bVar3 = bVar7 + bVar14;
    bVar17 = CARRY1(bVar7,bVar14) || CARRY1(bVar3,0xfb < bVar10);
    param_1 = CONCAT22((short)((uint)iVar12 >> 0x10),CONCAT11(bVar3 + (0xfb < bVar10),(char)iVar12))
    ;
  } while( true );
}


