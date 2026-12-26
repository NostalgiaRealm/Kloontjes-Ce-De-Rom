
/* ==== FUN_1001183a @ 1001183a ==== 
 * signature: undefined __fastcall FUN_1001183a(uint * param_1, uint param_2)
 * body: 1001183a-1001183b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10011850) overlaps instruction at (ram,0x1001184f)
    */

void __fastcall FUN_1001183a(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar10;
  int *in_EAX;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte bVar11;
  byte bVar12;
  char cVar13;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte in_CF;
  bool bVar14;
  bool bVar15;
  char in_SF;
  char in_OF;
  byte *pbVar9;
  
  bVar12 = (byte)param_2;
  if (in_OF == in_SF) {
    *in_EAX = *in_EAX + param_2;
    puVar5 = (uint *)in(0x12);
    uVar7 = *puVar5;
    *puVar5 = *puVar5 + param_2;
    bVar14 = CARRY4((uint)puVar5,*param_1) ||
             CARRY4((int)puVar5 + *param_1,(uint)CARRY4(uVar7,param_2));
    iVar6 = (int)puVar5 + *param_1 + (uint)CARRY4(uVar7,param_2);
    pbVar9 = unaff_ESI + 0x35100113;
    bVar15 = CARRY1(*pbVar9,bVar12) || CARRY1(*pbVar9 + bVar12,bVar14);
    *pbVar9 = *pbVar9 + bVar12 + bVar14;
    bVar3 = (byte)iVar6 + 1;
    bVar14 = 0xfe < (byte)iVar6 || CARRY1(bVar3,bVar15);
    bVar3 = bVar3 + bVar15;
    bVar10 = (byte)((uint)iVar6 >> 8);
    bVar4 = bVar10 + (byte)unaff_EBX;
    bVar15 = CARRY1(bVar10,(byte)unaff_EBX) || CARRY1(bVar4,bVar14);
    in_CF = 0xfe < bVar3 || CARRY1(bVar3 + 1,bVar15);
    in_EAX = (int *)CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),
                                             CONCAT11(bVar4 + bVar14,bVar3)) >> 8),
                             bVar3 + 1 + bVar15);
  }
  bVar11 = (byte)((uint)param_1 >> 8);
  bVar14 = CARRY1(bRam8e100115,bVar11);
  bVar3 = bRam8e100115 + bVar11;
  bRam8e100115 = bVar3 + in_CF;
  puVar5 = (uint *)((int)in_EAX + (bVar14 || CARRY1(bVar3,in_CF)) + 0x15c21001);
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  puVar5 = (uint *)((int)puVar5 + CARRY4(uVar7,param_2) + 0x16c51001);
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  bVar14 = 0xfe < *unaff_ESI || CARRY1(*unaff_ESI + 1,CARRY4(uVar7,param_2));
  *unaff_ESI = *unaff_ESI + 1 + CARRY4(uVar7,param_2);
  uVar7 = *param_1;
  bVar4 = (byte)(param_2 >> 8);
  bVar3 = (char)*param_1 + bVar4;
  *(byte *)param_1 = bVar3 + bVar14;
  uVar7 = (uint)(CARRY1((byte)uVar7,bVar4) || CARRY1(bVar3,bVar14));
  bVar14 = CARRY4((uint)puVar5,*param_1) || CARRY4((int)puVar5 + *param_1,uVar7);
  uVar7 = (int)puVar5 + *param_1 + uVar7;
  uVar2 = *param_1;
  bVar3 = (char)*param_1 + bVar4;
  *(byte *)param_1 = bVar3 + bVar14;
  uVar2 = (uint)(CARRY1((byte)uVar2,bVar4) || CARRY1(bVar3,bVar14));
  uVar1 = uVar7 + *param_1;
  puVar5 = (uint *)(uVar1 + uVar2);
  cVar13 = (char)((uint)unaff_EBX >> 8);
  unaff_EBX[param_2] = unaff_EBX[param_2] + cVar13 + (CARRY4(uVar7,*param_1) || CARRY4(uVar1,uVar2))
  ;
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  piVar8 = (int *)((int)puVar5 + *param_1 + (uint)CARRY4(uVar7,param_2));
  unaff_ESI[0x14] =
       unaff_ESI[0x14] + (char)piVar8 +
       (CARRY4((uint)puVar5,*param_1) || CARRY4((int)puVar5 + *param_1,(uint)CARRY4(uVar7,param_2)))
  ;
  *piVar8 = *piVar8 + param_2;
  iVar6 = (int)piVar8 + iRam05050505 + 0x2d32322e;
  bVar4 = (char)iVar6 + 4;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar6 >> 8),bVar4);
  *(byte *)((int)param_1 + (int)pbVar9) = *(byte *)((int)param_1 + (int)pbVar9) & bVar12;
  bVar12 = *pbVar9;
  bVar10 = (byte)((uint)iVar6 >> 8);
  *pbVar9 = *pbVar9 + bVar10;
  bVar3 = (char)iVar6 + 5;
  bVar14 = 0xfe < bVar4 || CARRY1(bVar3,CARRY1(bVar12,bVar10));
  bVar3 = bVar3 + CARRY1(bVar12,bVar10);
  bVar15 = CARRY1(*unaff_EBX,bVar11) || CARRY1(*unaff_EBX + bVar11,bVar14);
  *unaff_EBX = *unaff_EBX + bVar11 + bVar14;
  bVar4 = bVar3 + 1;
  bVar14 = 0xfe < bVar3 || CARRY1(bVar4,bVar15);
  bVar4 = bVar4 + bVar15;
  bVar12 = *unaff_EBX;
  bVar3 = *unaff_EBX;
  *unaff_EBX = bVar3 + bVar11 + bVar14;
  cRam0020022c = cRam0020022c + cVar13 +
                 (0xfe < bVar4 ||
                 CARRY1(bVar4 + 1,CARRY1(bVar12,bVar11) || CARRY1(bVar3 + bVar11,bVar14)));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


