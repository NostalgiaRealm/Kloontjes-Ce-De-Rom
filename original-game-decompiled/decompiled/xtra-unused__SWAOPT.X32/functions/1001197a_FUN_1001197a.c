
/* ==== FUN_1001197a @ 1001197a ==== 
 * signature: undefined __fastcall FUN_1001197a(int param_1, uint param_2)
 * body: 1001197a-1001197b
 */

/* WARNING: Instruction at (ram,0x100119c6) overlaps instruction at (ram,0x100119c4)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1001197a(int param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  code *pcVar6;
  char *pcVar7;
  byte bVar8;
  char cVar9;
  undefined4 in_EAX;
  undefined3 uVar14;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar15;
  undefined4 unaff_EBX;
  undefined1 *puVar16;
  int unaff_EBP;
  char *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar17;
  byte in_CF;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  uint *puVar10;
  
  bVar8 = (byte)in_EAX + 1;
  bVar18 = 0xfe < (byte)in_EAX || CARRY1(bVar8,in_CF);
  uVar14 = (undefined3)((uint)in_EAX >> 8);
  bVar8 = bVar8 + in_CF;
  pbVar1 = (byte *)(CONCAT31(uVar14,bVar8) + -0x29effeec);
  bVar5 = *pbVar1 + (byte)param_2;
  bVar19 = CARRY1(*pbVar1,(byte)param_2) || CARRY1(bVar5,bVar18);
  *pbVar1 = bVar5 + bVar18;
  cVar9 = bVar8 + 1 + bVar19;
  puVar10 = (uint *)CONCAT31(uVar14,cVar9);
  *(char *)(unaff_EBP + 0x15) =
       *(char *)(unaff_EBP + 0x15) + (char)(param_2 >> 8) +
       (0xfe < bVar8 || CARRY1(bVar8 + 1,bVar19));
  uVar3 = *puVar10;
  *puVar10 = *puVar10 + param_2;
  piVar12 = (int *)CONCAT31(uVar14,(cVar9 + -0x16) - CARRY4(uVar3,param_2));
  *piVar12 = *piVar12 + param_2;
  puVar10 = unaff_EDI + 1;
  uVar4 = in((short)param_2);
  *unaff_EDI = uVar4;
  puVar16 = (undefined1 *)0x2510010f;
  iVar11 = *piVar12;
  uRam2510010f = in_SS;
  *piVar12 = *piVar12 + param_2;
  pcVar6 = (code *)swi(4);
  if (SCARRY4(iVar11,param_2)) {
    uVar20 = (*pcVar6)();
    param_2 = (uint)((ulonglong)uVar20 >> 0x20);
    piVar12 = (int *)uVar20;
    param_1 = extraout_ECX;
  }
  *(undefined2 *)(puVar16 + -4) = in_SS;
  *piVar12 = *piVar12 + param_2;
  uVar15 = CONCAT31((int3)(param_2 >> 8),(char)param_2 + (char)*puVar10);
  *piVar12 = *piVar12 + uVar15;
  uVar15 = uVar15 ^ *puVar10;
  *piVar12 = *piVar12 + uVar15;
  puVar13 = (uint *)(piVar12 + -0xffbffba);
  uVar3 = *puVar13;
  *puVar13 = *puVar13 + uVar15;
  if (SCARRY4(uVar3,uVar15)) {
    uVar3 = *puVar13;
    *puVar13 = *puVar13 + uVar15;
    if (!SCARRY4(uVar3,uVar15)) {
      iRam05050205 = iRam05050205 + (int)puVar13;
      bVar8 = (byte)((int)piVar12 + -0xebfceb6);
      bVar18 = 0x6f < bVar8;
      iVar11 = CONCAT31((int3)((uint)((int)piVar12 + -0xebfceb6) >> 8),bVar8 + 0x90);
      goto switchD_10011559_switchdataD_10011a00;
    }
    uVar3 = *puVar13;
    *puVar13 = *puVar13 + uVar15;
    if (SCARRY4(uVar3,uVar15) == (int)*puVar13 < 0) {
      bVar18 = CARRY4(*puVar13,uVar15);
      *puVar13 = *puVar13 + uVar15;
      LOCK();
      uVar2 = *(undefined1 *)(param_1 + (int)puVar13);
      *(undefined1 *)(param_1 + (int)puVar13) = (char)uVar15;
      uVar15 = CONCAT31((int3)(uVar15 >> 8),uVar2);
      UNLOCK();
      unaff_ESI[-0xeffeec] = unaff_ESI[-0xeffeec] + (char)puVar13 + bVar18;
      puVar16 = puVar16 + 4;
      goto code_r0x100119c2;
    }
  }
  else {
code_r0x100119c2:
    *puVar13 = *puVar13 + uVar15;
    cRam02050501 = cRam02050501 + (char)puVar13;
  }
  iVar11 = (int)piVar12 + iRam05050505 + -0x14c2d1bb;
  bVar8 = (byte)iVar11;
  bVar18 = 0xfb < bVar8;
  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),bVar8 + 4);
switchD_10011559_switchdataD_10011a00:
  *(int *)(puVar16 + -4) = iVar11;
  *(int *)(puVar16 + -8) = param_1;
  *(uint *)(puVar16 + -0xc) = uVar15;
  *(undefined4 *)(puVar16 + -0x10) = unaff_EBX;
  *(undefined1 **)(puVar16 + -0x14) = puVar16;
  *(int *)(puVar16 + -0x18) = unaff_EBP;
  *(char **)(puVar16 + -0x1c) = unaff_ESI;
  *(uint **)(puVar16 + -0x20) = puVar10;
  piVar12 = (int *)(iVar11 + 0x15601001 + (uint)bVar18);
  *piVar12 = *piVar12 + uVar15;
  pcVar7 = pcRam156b1001;
  uVar17 = *(undefined2 *)(puVar16 + -0x20);
  *piVar12 = (int)(pcRam156b1001 + *piVar12);
  *(char *)(param_1 + (int)piVar12) = *(char *)(param_1 + (int)piVar12) + (char)piVar12;
  puVar13 = (uint *)(CONCAT31((int3)((uint)piVar12 >> 8),(char)piVar12 + *pcVar7 + 'h') +
                    *(int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                     CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX)
                                    ));
  *(undefined2 *)(puVar16 + -0x1c) = uVar17;
  *puVar13 = (uint)(pcVar7 + *puVar13);
  *(undefined2 *)(puVar16 + -0x1c) = uVar17;
  uVar3 = *puVar13;
  *puVar13 = (uint)(pcVar7 + *puVar13);
  uVar14 = (undefined3)((uint)pcVar7 >> 8);
  cVar9 = (char)pcVar7 + *unaff_ESI + CARRY4(uVar3,(uint)pcVar7);
  uVar15 = CONCAT31(uVar14,cVar9);
  uVar3 = *puVar13;
  *puVar13 = *puVar13 + uVar15;
  *puVar13 = *puVar13 + CONCAT31(uVar14,cVar9 + *unaff_ESI + CARRY4(uVar3,uVar15));
  pcVar6 = (code *)*puVar10;
  *(undefined4 *)(puVar16 + -0x20) = 0x10011a62;
  uVar20 = (*pcVar6)();
  piVar12 = (int *)uVar20;
  *piVar12 = *piVar12 + (int)((ulonglong)uVar20 >> 0x20);
  *(char *)(extraout_ECX_00 + (int)piVar12) =
       *(char *)(extraout_ECX_00 + (int)piVar12) + (char)uVar20;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


