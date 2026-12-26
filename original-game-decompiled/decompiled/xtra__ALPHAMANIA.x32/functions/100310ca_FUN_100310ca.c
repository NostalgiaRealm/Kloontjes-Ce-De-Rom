
/* ==== FUN_100310ca @ 100310ca ==== 
 * signature: undefined __fastcall FUN_100310ca(int param_1, int param_2)
 * body: 100310ca-100310cb
 */

/* WARNING: Instruction at (ram,0x100310e1) overlaps instruction at (ram,0x100310df)
    */

void __fastcall FUN_100310ca(int param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined3 uVar8;
  uint in_EAX;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  char cVar13;
  byte bVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint *unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  char *unaff_EDI;
  int iVar14;
  
  piVar11 = (int *)(in_EAX | 0xb);
  iVar16 = param_2 + *piVar11;
  if (iVar16 == 0) {
    iVar16 = *piVar11;
    param_1 = param_1 + -1;
    if (param_1 == 0 || iVar16 == 0) {
      iVar16 = iVar16 + *piVar11;
      piVar11 = (int *)(CONCAT31((int3)(in_EAX >> 8),(char)piVar11) | 3);
      param_1 = CONCAT22((short)((uint)param_1 >> 0x10),
                         CONCAT11((char)((uint)param_1 >> 8) + (char)piVar11,(char)param_1));
    }
    else {
      piVar11 = (int *)(in_EAX | 0xdbd100b);
      iVar16 = iVar16 + *piVar11;
    }
  }
  puVar9 = (uint *)((uint)piVar11 | 3);
  pbVar2 = (byte *)(unaff_EBP + 3 + param_1);
  bVar3 = *pbVar2;
  bVar15 = (byte)((uint)param_1 >> 8);
  *pbVar2 = *pbVar2 + bVar15;
  *(char *)(unaff_EBP + 0x1e10030d) =
       *(char *)(unaff_EBP + 0x1e10030d) + (char)((uint)unaff_EBX >> 8) + CARRY1(bVar3,bVar15);
  uVar17 = iVar16 + *puVar9 + *puVar9;
  *unaff_ESI = *unaff_ESI | 3;
  *(char *)(unaff_EBP + 0xf) = *(char *)(unaff_EBP + 0xf) + (char)uVar17;
  uVar10 = *puVar9;
  *unaff_EDI = *unaff_EDI + (char)param_1 + CARRY4(uVar17,*puVar9);
  iVar18 = uVar17 + uVar10 + *puVar9;
  *unaff_EBX = *unaff_EBX >> 3 | *unaff_EBX << 0x1d;
  cVar13 = (char)param_1 + (char)puVar9 + ((int)*unaff_EBX < 0);
  iVar14 = CONCAT31((int3)((uint)param_1 >> 8),cVar13);
  uVar10 = (uint)puVar9 | *unaff_EBX;
  piVar11 = (int *)(CONCAT22((short)(uVar10 >> 0x10),
                             CONCAT11((char)(uVar10 >> 8) + cVar13,(char)uVar10)) | *unaff_EBX |
                    *unaff_EBX | *unaff_EBX);
  unaff_EDI[0xf] = unaff_EDI[0xf] + cVar13;
  iVar16 = *piVar11;
  cRam02050501 = cRam02050501 + (char)piVar11;
  uVar8 = (undefined3)((uint)((int)piVar11 + iRam05050505 + 0x2b2d2d2d) >> 8);
  iVar4 = *(int *)CONCAT31(uVar8,0xc);
  iVar5 = *(int *)CONCAT31(uVar8,0xc);
  piVar11 = (int *)(CONCAT31(uVar8,0xc) | 3);
  unaff_EDI[0xf] = unaff_EDI[0xf] + cVar13;
  iVar6 = *piVar11;
  pcVar1 = (char *)(iVar14 + (int)piVar11);
  *pcVar1 = *pcVar1 + (char)piVar11;
  puVar12 = (undefined4 *)
            (CONCAT31(uVar8,(char)piVar11 +
                            *(char *)(CONCAT22((short)((uint)iVar18 >> 0x10),
                                               CONCAT11((char)((uint)iVar18 >> 8) +
                                                        (char)iVar18 * '\x02',(char)iVar18)) +
                                      iVar16 + iVar4 + iVar5 + iVar6) + 'h') + iRambb10030c |
            0xd571003);
  SegmentLimit(*puVar12);
  pcVar1 = (char *)(iVar14 + (int)puVar12);
  *pcVar1 = *pcVar1 + (char)puVar12;
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


