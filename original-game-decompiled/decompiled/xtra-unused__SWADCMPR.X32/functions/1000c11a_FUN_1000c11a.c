
/* ==== FUN_1000c11a @ 1000c11a ==== 
 * signature: undefined __fastcall FUN_1000c11a(undefined4 param_1, char * param_2)
 * body: 1000c11a-1000c11b
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_1000c11a(undefined4 param_1,char *param_2)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar6;
  char cVar7;
  byte *in_EAX;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 *unaff_ESI;
  undefined4 unaff_EDI;
  char in_AF;
  int unaff_retaddr;
  uint uVar5;
  
  bVar11 = (byte)param_2;
  *in_EAX = *in_EAX + bVar11;
  pbVar10 = (byte *)((int)in_EAX * 2 + 0xbc7610);
  *pbVar10 = *pbVar10 ^ 0x10;
  cRambc1000bd = cRambc1000bd + bVar11;
  *in_EAX = *in_EAX + bVar11;
  out(*unaff_ESI,(short)param_2);
  *in_EAX = *in_EAX + bVar11;
  iRam7e472000 = iRam7e472000 >> ((byte)param_1 & 0x1f);
  *in_EAX = *in_EAX + bVar11;
  *(byte **)(unaff_retaddr + -4) = in_EAX;
  *(undefined4 *)(unaff_retaddr + -8) = param_1;
  *(char **)(unaff_retaddr + -0xc) = param_2;
  *(undefined4 *)(unaff_retaddr + -0x10) = 0xbbc51000;
  *(int *)(unaff_retaddr + -0x14) = unaff_retaddr;
  *(undefined4 *)(unaff_retaddr + -0x18) = 0xbe0d1000;
  *(undefined4 *)(unaff_retaddr + -0x1c) = 0xbea21000;
  *(undefined4 *)(unaff_retaddr + -0x20) = unaff_EDI;
  bVar3 = *in_EAX;
  *in_EAX = *in_EAX + bVar11;
  puVar2 = (uint *)((int)in_EAX * 2 + 0xbc1c10);
  uVar4 = *puVar2;
  uVar5 = *puVar2;
  *puVar2 = uVar5 + 0xbc111000 + (uint)CARRY1(bVar3,bVar11);
  cRambea21000 = cRambea21000 + (char)((uint)in_EAX >> 8) +
                 (0x43eeefff < uVar4 || CARRY4(uVar5 + 0xbc111000,(uint)CARRY1(bVar3,bVar11)));
  bVar3 = *in_EAX;
  *in_EAX = *in_EAX + bVar11;
  iVar8 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11(((char)*in_EAX < '\0') << 7 | (*in_EAX == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*in_EAX) & 1U) == 0) << 2 | 2U | CARRY1(bVar3,bVar11),
                            (char)in_EAX));
  iRam05050205 = iRam05050205 + iVar8;
  iVar8 = iVar8 + 0x31303032;
  cVar7 = (char)iVar8 + -0x70;
  pbVar10 = (byte *)CONCAT31((int3)((uint)iVar8 >> 8),cVar7);
  cRam7b0d2000 = cRam7b0d2000 + '\x10';
  *pbVar10 = *pbVar10 + bVar11;
  bVar3 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar11;
  iVar9 = CONCAT22((short)((uint)iVar8 >> 0x10),
                   CONCAT11(((char)*pbVar10 < '\0') << 7 | (*pbVar10 == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*pbVar10) & 1U) == 0) << 2 | 2U | CARRY1(bVar3,bVar11),cVar7)
                  );
  *(int *)(iVar9 + -0x43d9f000) = *(int *)(iVar9 + -0x43d9f000) + iVar9;
  pbVar10 = (byte *)(CONCAT31((int3)((uint)iVar9 >> 8),(char)iVar8 + *param_2 + -0xc) + iRambbc51000
                    );
  *pbVar10 = *pbVar10 + bVar11;
  *pbVar10 = *pbVar10 + 0xbd;
  bVar3 = *pbVar10;
  *pbVar10 = *pbVar10 + 0xbd;
  iVar8 = CONCAT22((short)((uint)pbVar10 >> 0x10),
                   CONCAT11(((char)*pbVar10 < '\0') << 7 | (*pbVar10 == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*pbVar10) & 1U) == 0) << 2 | 2U | 0x42 < bVar3,(char)pbVar10)
                  );
  piVar1 = (int *)(iVar8 + -0x43d9f000);
  *piVar1 = *piVar1 + iVar8;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


