
/* ==== FUN_1001a141 @ 1001a141 ==== 
 * signature: undefined __fastcall FUN_1001a141(undefined4 param_1, byte * param_2)
 * body: 1001a141-1001a143
 */

/* WARNING: Instruction at (ram,0x1001a152) overlaps instruction at (ram,0x1001a151)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_1001a141(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int *in_EAX;
  undefined3 uVar16;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar15;
  byte bVar17;
  byte *extraout_ECX;
  byte bVar18;
  uint *unaff_EBX;
  undefined2 in_ES;
  undefined2 in_CS;
  bool bVar19;
  bool bVar20;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar21;
  int iStack_4;
  uint uVar13;
  byte *pbVar14;
  
  while( true ) {
    *(uint *)(param_2 + -0x654aefff) = *(uint *)(param_2 + -0x654aefff) | (uint)unaff_EBX;
    *in_EAX = (int)(param_2 + *in_EAX);
    iStack_4 = CONCAT22(iStack_4._2_2_,in_CS);
    in_CS = 0x1001;
    uVar21 = func_0x9a8e1001();
    pcVar1 = (char *)((int)&iStack_4 + (int)uVar21);
    cVar7 = (char)uVar21;
    *pcVar1 = *pcVar1 + cVar7;
    uVar16 = (undefined3)((ulonglong)uVar21 >> 8);
    iVar10 = CONCAT31(uVar16,cVar7 + '8');
    piVar11 = (int *)((int)&iStack_4 + iVar10);
    *piVar11 = *piVar11 + iVar10;
    param_2 = (byte *)((int)((ulonglong)uVar21 >> 0x20) +
                      *(int *)(CONCAT31(uVar16,cVar7 + 'N') + 0x10019ae5));
    piVar11 = (int *)(CONCAT31(uVar16,cVar7 + 'N') ^ 0x9b);
    *piVar11 = (int)(param_2 + *piVar11);
    puVar15 = (uint *)(CONCAT31(uVar16,(char)piVar11) ^ 0x9b);
    *puVar15 = (uint)(param_2 + *puVar15);
    uVar13 = *puVar15;
    uVar3 = *puVar15;
    *puVar15 = (uint)(param_2 + *puVar15);
    puVar12 = (uint *)(int)(short)puVar15;
    *(uint *)(iStack_4 + -4) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
         (uint)(*puVar15 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    uVar13 = *puVar12;
    *puVar12 = (uint)(param_2 + *puVar12);
    bVar17 = (byte)extraout_ECX;
    bVar6 = (bVar17 & 0x1f) % 9;
    bVar4 = *(byte *)((int)unaff_EBX + -0x650cefff);
    *(byte *)((int)unaff_EBX + -0x650cefff) =
         (byte)(CONCAT11(CARRY4(uVar13,(uint)param_2),bVar4) >> bVar6) | bVar4 << 9 - bVar6;
    uVar13 = *puVar12;
    uVar3 = *puVar12;
    *puVar12 = (uint)(param_2 + *puVar12);
    *(uint *)(iStack_4 + -8) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar12 < 0) * 0x80 |
         (uint)(*puVar12 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar12 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    *puVar12 = (uint)(param_2 + *puVar12);
    bVar19 = 9 < ((byte)puVar15 & 0xf);
    bVar4 = bVar19 | in_AF;
    cVar7 = (char)((ulonglong)uVar21 >> 8);
    uVar13 = CONCAT31((int3)cVar7,(byte)puVar15 + bVar4 * -6) & 0xffffff0f;
    cVar8 = (char)uVar13;
    puVar15 = (uint *)CONCAT22((short)(uVar13 >> 0x10),CONCAT11(cVar7 - bVar4,cVar8));
    uVar13 = *puVar15;
    uVar3 = *puVar15;
    *puVar15 = (uint)(param_2 + *puVar15);
    *(uint *)(iStack_4 + -0xc) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
         (uint)(*puVar15 == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    *puVar15 = (uint)(param_2 + *puVar15);
    unaff_EBX = (uint *)((int)unaff_EBX + -1);
    *puVar15 = (uint)(param_2 + *puVar15);
    if ((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) break;
    *puVar15 = (uint)(param_2 + *puVar15);
    in_EAX = (int *)CONCAT31((int3)((uint)puVar15 >> 8),cVar8 + '=');
    in_AF = bVar4;
  }
  uVar13 = *puVar15;
  uVar3 = *puVar15;
  *puVar15 = (uint)(param_2 + *puVar15);
  *(uint *)(iStack_4 + -0x14) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*puVar15 < 0) * 0x80 |
       (uint)(*puVar15 == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(*puVar15 & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *unaff_EBX = (uint)(param_2 + *unaff_EBX);
  *(undefined4 *)(iStack_4 + -0x18) = 0xffffff9b;
  uVar13 = *unaff_EBX;
  uVar3 = *unaff_EBX;
  *unaff_EBX = (uint)(param_2 + *unaff_EBX);
  uVar16 = (undefined3)((uint)unaff_EBX >> 8);
  bVar9 = in((short)param_2);
  pbVar14 = (byte *)CONCAT31(uVar16,bVar9);
  *(uint *)(iStack_4 + -0x1c) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4(uVar3,(int)param_2) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)*unaff_EBX < 0) * 0x80 |
       (uint)(*unaff_EBX == 0) * 0x40 | (uint)(bVar19 | in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(*unaff_EBX & 0xff) & 1U) == 0) * 4 | (uint)CARRY4(uVar13,(uint)param_2) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  *(byte **)pbVar14 = param_2 + *(int *)pbVar14;
  pbVar2 = extraout_ECX + 0x19f9310 + (int)pbVar14;
  bVar4 = *pbVar2;
  *pbVar2 = -*pbVar2;
  bVar19 = CARRY1(*pbVar14,bVar9) || CARRY1(*pbVar14 + bVar9,bVar4 != 0);
  *pbVar14 = *pbVar14 + bVar9 + (bVar4 != 0);
  bVar20 = CARRY1(*extraout_ECX,bVar9) || CARRY1(*extraout_ECX + bVar9,bVar19);
  *extraout_ECX = *extraout_ECX + bVar9 + bVar19;
  bVar19 = CARRY1(*param_2,bVar9) || CARRY1(*param_2 + bVar9,bVar20);
  *param_2 = *param_2 + bVar9 + bVar20;
  bVar18 = (byte)param_2;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar19 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar20);
  *pbVar14 = *pbVar14 + bVar18 + bVar20;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar19 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar20);
  *pbVar14 = *pbVar14 + bVar18 + bVar20;
  bVar20 = CARRY1(*pbVar14,bVar18) || CARRY1(*pbVar14 + bVar18,bVar19);
  *pbVar14 = *pbVar14 + bVar18 + bVar19;
  bVar4 = (byte)*puVar15 + bVar9;
  bVar19 = CARRY1((byte)*puVar15,bVar9) || CARRY1(bVar4,bVar20);
  *(byte *)puVar15 = bVar4 + bVar20;
  bVar6 = *pbVar14;
  bVar4 = *pbVar14;
  *pbVar14 = bVar4 + bVar18 + bVar19;
  *pbVar14 = *pbVar14 + bVar18 + (CARRY1(bVar6,bVar18) || CARRY1(bVar4 + bVar18,bVar19));
  uVar13 = CONCAT31(uVar16,bVar9 + 0x10);
  puVar15 = (uint *)(uVar13 + 0x10101010);
  bVar6 = *(byte *)puVar15;
  bVar4 = *(byte *)puVar15;
  *(byte *)puVar15 = bVar4 + bVar18 + (0xefefefef < uVar13);
  *(byte *)puVar15 =
       *(byte *)puVar15 + bVar18 +
       (CARRY1(bVar6,bVar18) || CARRY1(bVar4 + bVar18,0xefefefef < uVar13));
  *(undefined2 *)(iStack_4 + -0x20) = in_ES;
  *(byte *)puVar15 = *(byte *)puVar15 | bVar17;
  *(byte *)puVar15 = *(byte *)puVar15 | bVar18;
  *puVar15 = *puVar15 | (uint)param_2;
  bVar4 = *(byte *)puVar15;
  *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
  *param_2 = *param_2 + bVar17 + CARRY1(bVar4,bVar18);
  cRam10100e10 = cRam10100e10 + (bVar17 | (byte)*(undefined4 *)((int)puVar15 + (int)param_2));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


