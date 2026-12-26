
/* ==== FUN_1000adea @ 1000adea ==== 
 * signature: undefined4 __fastcall FUN_1000adea(undefined4 param_1, int param_2)
 * body: 1000adea-1000adeb
 */

/* WARNING: Instruction at (ram,0x1000ae6c) overlaps instruction at (ram,0x1000ae68)
    */

undefined4 __fastcall FUN_1000adea(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  char cVar10;
  undefined4 in_EAX;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar13;
  int iVar12;
  byte bVar14;
  undefined2 uVar15;
  uint *unaff_EBX;
  char *unaff_EBP;
  char *unaff_ESI;
  char *pcVar16;
  undefined4 *unaff_EDI;
  undefined2 in_GS;
  undefined2 in_stack_00000012;
  undefined2 *in_stack_00000068;
  undefined3 uVar11;
  
  pcVar5 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'X');
  bVar14 = (byte)param_2;
  *pcVar5 = *pcVar5 + bVar14;
  *unaff_EBP = *unaff_EBP + (char)unaff_EBP;
  *unaff_EBP = *unaff_EBP + bVar14;
  pbVar6 = (byte *)in(0xa9);
  *pbVar6 = *pbVar6 + bVar14;
  *(undefined2 *)(param_2 + -0x5522f000) = in_GS;
  *pbVar6 = *pbVar6 + bVar14;
  *unaff_EDI = pbVar6;
  bVar13 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar14;
  if (!CARRY1(bVar13,bVar14)) {
    *pbVar6 = *pbVar6 + bVar14;
    pcVar16 = unaff_ESI + 1;
    cVar3 = *unaff_ESI;
    pcVar5 = (char *)CONCAT31((int3)((uint)pbVar6 >> 8),cVar3);
    pbRam751000ab = pbVar6;
    *pcVar5 = *pcVar5 + bVar14;
    pbVar1 = (byte *)((int)pcVar5 * 2 + 0xa8e110);
    bVar13 = (byte)((uint)param_1 >> 8);
    *pbVar1 = *pbVar1 ^ bVar13;
    cVar10 = (char)((uint)pbVar6 >> 8);
    iVar12 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + cVar10);
    pcVar7 = (char *)CONCAT22((short)((uint)pbVar6 >> 0x10),CONCAT11(cVar10 + bVar13,cVar3));
    uVar15 = CONCAT11((char)((uint)param_2 >> 8) << 2,bVar14);
    pcVar5 = (char *)CONCAT22((short)((uint)param_2 >> 0x10),uVar15);
    *(byte *)(unaff_EDI + -0x14) = *(char *)(unaff_EDI + -0x14) + bVar13;
    *pcVar7 = *pcVar7 + bVar14;
    cRam02050501 = cRam02050501 + cVar3;
    pbVar6 = (byte *)CONCAT31((int3)((uint)(pcVar7 + iRam05050505 + 0x2b2d2d2d) >> 8),
                              (char)(pcVar7 + iRam05050505 + 0x2b2d2d2d) + '\x04');
    do {
      while( true ) {
        *(byte *)(iVar12 + -0x562ff000) = *(byte *)(iVar12 + -0x562ff000) >> 1;
        *pbVar6 = *pbVar6 + bVar14;
        *pbVar6 = *pbVar6 + bVar14;
        pcVar7 = pcVar16 + 4;
        out(*(undefined4 *)pcVar16,uVar15);
        pcVar16 = pcVar16 + 5;
        cVar3 = *pcVar7;
        uVar11 = (undefined3)((uint)pbVar6 >> 8);
        pcVar7 = (char *)CONCAT31(uVar11,cVar3);
        *pcVar7 = *pcVar7 + bVar14;
        pcVar7[iVar12] = pcVar7[iVar12] + cVar3;
        uVar8 = CONCAT31(uVar11,cVar3 + *pcVar5 + 'h');
        pbVar6 = (byte *)(uVar8 + *unaff_EBX);
        if (CARRY4(uVar8,*unaff_EBX) || pbVar6 == (byte *)0x0) break;
        pbVar6 = pbVar6 + -0x2f6ffbfc;
      }
      bVar2 = *pbVar6;
      *pbVar6 = *pbVar6 + bVar14;
    } while (!CARRY1(bVar2,bVar14) && *pbVar6 != 0);
    *pbVar6 = *pbVar6 + bVar14;
    pcVar5 = pcVar5 + -0x557df000;
    *pcVar5 = *pcVar5;
    *(byte *)(unaff_EDI + -0x14) = *(char *)(unaff_EDI + -0x14) + bVar13;
    *pbVar6 = *pbVar6 + bVar14;
    pbVar6[iVar12] = pbVar6[iVar12] + (char)pbVar6;
    pcVar4 = (code *)swi(3);
    uVar9 = (*pcVar4)();
    return uVar9;
  }
  *(undefined4 *)(in_stack_00000068 + 1) = 0;
  *in_stack_00000068 = (short)param_1;
  *(undefined4 **)(in_stack_00000068 + 3) = unaff_EDI + 1;
  in_stack_00000068[5] = in_stack_00000012;
  return 1;
}


