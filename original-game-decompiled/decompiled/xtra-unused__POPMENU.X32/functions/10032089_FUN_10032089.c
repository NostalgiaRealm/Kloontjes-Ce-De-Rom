
/* ==== FUN_10032089 @ 10032089 ==== 
 * signature: undefined __fastcall FUN_10032089(char * param_1, uint param_2)
 * body: 10032089-1003208b
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10032089(char *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  uint *in_EAX;
  undefined3 uVar11;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar12;
  uint *puVar13;
  char *pcVar14;
  byte bVar15;
  byte bVar16;
  undefined4 unaff_EBX;
  undefined3 uVar18;
  int unaff_EBP;
  int unaff_EDI;
  bool bVar19;
  bool bVar20;
  uint *puVar17;
  
  uVar18 = (undefined3)((uint)unaff_EBX >> 8);
  bVar15 = (char)unaff_EBX - *param_1;
  puVar10 = (uint *)CONCAT31(uVar18,bVar15);
  uVar12 = param_2 + *in_EAX;
  uVar11 = (undefined3)((uint)in_EAX >> 8);
  bVar3 = -CARRY4(param_2,*in_EAX);
  uVar8 = CONCAT31(uVar11,bVar3);
  uVar1 = (uint)CARRY4(param_2,*in_EAX);
  bVar19 = *puVar10 < uVar8 || *puVar10 - uVar8 < uVar1;
  *puVar10 = (*puVar10 - uVar8) - uVar1;
  bVar16 = bVar15 * '\x02' + bVar19;
  puVar17 = (uint *)CONCAT31(uVar18,bVar16);
  uVar1 = (uint)(CARRY1(bVar15,bVar15) || CARRY1(bVar15 * '\x02',bVar19));
  bVar19 = *puVar17 < uVar8 || *puVar17 - uVar8 < uVar1;
  *puVar17 = (*puVar17 - uVar8) - uVar1;
  bVar5 = (byte)((uint)in_EAX >> 8);
  bVar15 = bVar3 + bVar5;
  cVar4 = bVar15 + bVar19;
  uVar8 = (uint)(CARRY1(bVar3,bVar5) || CARRY1(bVar15,bVar19));
  uVar1 = *puVar17;
  uVar6 = *puVar17 - CONCAT31(uVar11,cVar4);
  *puVar17 = uVar6 - uVar8;
  *(char *)(unaff_EDI + 0x100319) =
       *(char *)(unaff_EDI + 0x100319) + (char)((uint)param_1 >> 8) +
       (uVar1 < CONCAT31(uVar11,cVar4) || uVar6 < uVar8);
  iVar7 = CONCAT31(uVar11,cVar4 + '<');
  *(int *)(&stack0x00000000 + iVar7) = *(int *)(&stack0x00000000 + iVar7) + iVar7;
  bVar3 = cVar4 + 0x52;
  puVar10 = (uint *)(CONCAT31(uVar11,bVar3) + 0x10031a06);
  bVar19 = CARRY4(uVar12,*puVar10);
  uVar12 = uVar12 + *puVar10;
  bVar15 = bVar3 - (char)*puVar17;
  bVar5 = bVar15 - bVar19;
  *(char *)(unaff_EBP + 0x1a) =
       *(char *)(unaff_EBP + 0x1a) + (char)uVar12 + (bVar3 < (byte)*puVar17 || bVar15 < bVar19);
  puVar13 = (uint *)(uVar12 + *(uint *)CONCAT31(uVar11,bVar5));
  uVar1 = (uint)CARRY4(uVar12,*(uint *)CONCAT31(uVar11,bVar5));
  bVar19 = *puVar13 < 3 || *puVar13 - 3 < uVar1;
  *puVar13 = (*puVar13 - 3) - uVar1;
  uVar6 = CONCAT31(uVar11,bVar5 + bVar16 + bVar19);
  uVar1 = (uint)(CARRY1(bVar5,bVar16) || CARRY1(bVar5 + bVar16,bVar19));
  uVar8 = uVar6 - *puVar17;
  bVar19 = uVar6 < *puVar17 || uVar8 < uVar1;
  iVar7 = uVar8 - uVar1;
  bVar16 = (byte)puVar13;
  bVar20 = CARRY1(bRam1410031b,bVar16) || CARRY1(bRam1410031b + bVar16,bVar19);
  bRam1410031b = bRam1410031b + bVar16 + bVar19;
  bVar3 = (byte)iVar7;
  bVar15 = bVar3 - (char)*puVar17;
  bVar19 = bVar3 < (byte)*puVar17 || bVar15 < bVar20;
  bVar15 = bVar15 - bVar20;
  pbVar9 = (byte *)(param_1 + 0x6010031b);
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar19);
  *pbVar9 = *pbVar9 + bVar15 + bVar19;
  bVar5 = bVar15 - (char)*puVar17;
  bVar19 = bVar15 < (byte)*puVar17 || bVar5 < bVar20;
  bVar5 = bVar5 - bVar20;
  uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),bVar5);
  pbVar9 = (byte *)(param_1 + -0x74effce5);
  bVar3 = *pbVar9;
  bVar15 = *pbVar9;
  *pbVar9 = bVar15 + bVar5 + bVar19;
  uVar1 = (uint)(CARRY1(bVar3,bVar5) || CARRY1(bVar15 + bVar5,bVar19));
  uVar8 = uVar6 - *puVar17;
  bVar19 = uVar6 < *puVar17 || uVar8 < uVar1;
  uVar8 = uVar8 - uVar1;
  pbVar9 = (byte *)((int)puVar17 + -0x2feffce5);
  bVar15 = *pbVar9;
  bVar5 = (byte)((uint)unaff_EBX >> 8);
  bVar3 = *pbVar9 + bVar5;
  *pbVar9 = bVar3 + bVar19;
  uVar1 = (uint)(CARRY1(bVar15,bVar5) || CARRY1(bVar3,bVar19));
  uVar6 = uVar8 - *puVar17;
  bVar19 = uVar8 < *puVar17 || uVar6 < uVar1;
  iVar7 = uVar6 - uVar1;
  pbVar9 = (byte *)(param_1 + 0x2910031a);
  bVar20 = CARRY1(*pbVar9,bVar16) || CARRY1(*pbVar9 + bVar16,bVar19);
  *pbVar9 = *pbVar9 + bVar16 + bVar19;
  bVar3 = (byte)iVar7 - 3;
  bVar19 = (byte)iVar7 < 3 || bVar3 < bVar20;
  bVar3 = bVar3 - bVar20;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
  bVar5 = (byte)((uint)puVar13 >> 8);
  bVar15 = *pbVar9 + bVar5;
  bVar20 = CARRY1(*pbVar9,bVar5) || CARRY1(bVar15,bVar19);
  *pbVar9 = bVar15 + bVar19;
  cVar4 = (bVar3 - 3) - bVar20;
  puVar10 = (uint *)CONCAT22((short)((uint)iVar7 >> 0x10),
                             CONCAT11((char)((uint)iVar7 >> 8) * '\x02' +
                                      (bVar3 < 3 || (byte)(bVar3 - 3) < bVar20),cVar4));
  iVar7 = (int)puVar13 + *puVar10;
  bVar3 = (byte)iVar7;
  *(byte *)puVar10 = (byte)*puVar10 + bVar3;
  *puVar10 = *puVar10 + iVar7;
  bVar19 = CARRY1(bVar3,(byte)*puVar10);
  bVar3 = bVar3 + (byte)*puVar10;
  uVar6 = CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
  bVar15 = (byte)*puVar10 + bVar3;
  bVar20 = CARRY1((byte)*puVar10,bVar3) || CARRY1(bVar15,bVar19);
  *(byte *)puVar10 = bVar15 + bVar19;
  bVar15 = (byte)*puVar10 + bVar3;
  bVar19 = CARRY1((byte)*puVar10,bVar3) || CARRY1(bVar15,bVar20);
  *(byte *)puVar10 = bVar15 + bVar20;
  bVar15 = (byte)*puVar10 + bVar3;
  bVar20 = CARRY1((byte)*puVar10,bVar3) || CARRY1(bVar15,bVar19);
  *(byte *)puVar10 = bVar15 + bVar19;
  uVar1 = *puVar10;
  bVar15 = (byte)*puVar10 + bVar3;
  *(byte *)puVar10 = bVar15 + bVar20;
  *(byte *)puVar10 = (byte)*puVar10 + bVar3 + (CARRY1((byte)uVar1,bVar3) || CARRY1(bVar15,bVar20));
  uVar1 = *puVar10;
  pcVar14 = (char *)(uVar6 + *puVar10);
  uVar8 = *puVar10;
  bVar3 = (byte)pcVar14;
  bVar15 = (byte)*puVar10 + bVar3;
  *(byte *)puVar10 = bVar15 + CARRY4(uVar6,uVar1);
  *(byte *)((int)puVar10 + (int)pcVar14) =
       *(byte *)((int)puVar10 + (int)pcVar14) + cVar4 +
       (CARRY1((byte)uVar8,bVar3) || CARRY1(bVar15,CARRY4(uVar6,uVar1)));
  puVar13 = puVar10 + 0x4040404;
  uVar1 = *puVar13;
  bVar15 = (byte)*puVar13 + bVar3;
  *(byte *)puVar13 = bVar15 + ((uint *)0xefefefef < puVar10);
  *(byte *)puVar13 =
       (byte)*puVar13 + bVar3 +
       (CARRY1((byte)uVar1,bVar3) || CARRY1(bVar15,(uint *)0xefefefef < puVar10));
  bVar15 = (byte)param_1;
  *(byte *)puVar13 = (byte)*puVar13 | bVar15;
  *(byte *)puVar13 = (byte)*puVar13 | bVar3;
  *puVar13 = *puVar13 | (uint)pcVar14;
  uVar1 = *puVar13;
  *(byte *)puVar13 = (byte)*puVar13 + bVar3;
  *pcVar14 = *pcVar14 + bVar15 + CARRY1((byte)uVar1,bVar3);
  cRam10100e10 = cRam10100e10 + (bVar15 | (byte)*(undefined4 *)((int)puVar13 + (int)pcVar14));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


