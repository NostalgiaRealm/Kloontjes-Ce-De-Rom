
/* ==== FUN_10007ea9 @ 10007ea9 ==== 
 * signature: undefined __fastcall FUN_10007ea9(int param_1, int param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 10007ea9-10007eab
 */

void __fastcall FUN_10007ea9(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  byte bVar12;
  byte *in_EAX;
  undefined3 uVar13;
  int iVar7;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar14;
  byte bVar15;
  byte bVar19;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  byte unaff_BL;
  byte bVar20;
  byte unaff_BH;
  byte in_CF;
  bool bVar21;
  bool bVar22;
  undefined1 *puVar8;
  
  iVar16 = param_2 + -1;
  bVar19 = (byte)((uint)iVar16 >> 8);
  bVar21 = CARRY1(bVar19,bVar19) || CARRY1(bVar19 * '\x02',in_CF);
  bVar22 = CARRY1(unaff_BL,unaff_BH) || CARRY1(unaff_BL + unaff_BH,bVar21);
  bVar20 = unaff_BL + unaff_BH + bVar21;
  bVar15 = *in_EAX;
  bVar5 = (byte)in_EAX;
  bVar2 = *in_EAX;
  *in_EAX = bVar2 + bVar5 + bVar22;
  bVar14 = (byte)param_1;
  *in_EAX = *in_EAX + bVar5 +
            (CARRY1(unaff_BH,bVar14) ||
            CARRY1(unaff_BH + bVar14,CARRY1(bVar15,bVar5) || CARRY1(bVar2 + bVar5,bVar22)));
  uVar13 = (undefined3)((uint)in_EAX >> 8);
  iVar7 = CONCAT31(uVar13,bVar5 + 0x3c);
  *(int *)(&stack0x00000000 + iVar7) = *(int *)(&stack0x00000000 + iVar7) + iVar7;
  bVar5 = bVar5 + 0x52;
  pcVar18 = (char *)CONCAT31(uVar13,bVar5);
  if (CONCAT22((short)((uint)iVar16 >> 0x10),CONCAT11(bVar19 * '\x02' + in_CF,(char)iVar16)) +
      *(int *)(pcVar18 + 0x10007826) != 0) {
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  *pcVar18 = *pcVar18;
  if (*pcVar18 != '\0') {
    iRam00000004 = iRam00000004 + -1;
    if (iRam00000004 < 0) {
      uVar11 = __flsbuf(param_3,(FILE *)0x0);
    }
    else {
      *pbRam00000000 = (byte)param_3;
      uVar11 = (uint)*pbRam00000000;
      pbRam00000000 = pbRam00000000 + 1;
    }
    if (uVar11 != 0xffffffff) {
      *param_5 = *param_5 + 1;
      return;
    }
    *param_5 = -1;
    return;
  }
  *pcVar18 = *pcVar18;
  pbVar1 = (byte *)(param_1 + -0x7fefff87);
  bVar2 = *pbVar1;
  bVar12 = (byte)((uint)in_EAX >> 8);
  pcRamf8100078 = pcVar18;
  *pbVar1 = *pbVar1 + bVar12;
  pbVar1 = (byte *)(param_1 + -0x54efff87);
  bVar19 = *pbVar1;
  bVar15 = *pbVar1;
  *pbVar1 = bVar15 + bVar12 + CARRY1(bVar2,bVar12);
  bVar22 = CARRY1(bVar20,bVar20) ||
           CARRY1(bVar20 * '\x02',
                  CARRY1(bVar19,bVar12) || CARRY1(bVar15 + bVar12,CARRY1(bVar2,bVar12)));
  bVar21 = CARRY1(bVar5,bVar22);
  cVar6 = bVar5 + bVar22;
  puVar8 = (undefined1 *)CONCAT31(uVar13,cVar6);
  bVar2 = *(byte *)(param_1 + 0x49100078);
  *(byte *)(param_1 + 0x49100078) = bVar2 + bVar21;
  puVar8[0x7a] = puVar8[0x7a] + CARRY1(bVar2,bVar21);
  *puVar8 = *puVar8;
  cVar6 = cVar6 + '}';
  puVar9 = (uint *)CONCAT31(uVar13,cVar6);
  *(byte *)puVar9 = (byte)*puVar9;
  *(byte *)puVar9 = (byte)*puVar9;
  *puVar9 = *puVar9;
  bVar2 = (byte)*puVar9;
  uVar17 = (uint)bVar2;
  bVar21 = CARRY1((byte)*puVar9,bVar2);
  *(byte *)puVar9 = (byte)*puVar9 + bVar2;
  bVar15 = (byte)*puVar9 + bVar2;
  bVar22 = CARRY1((byte)*puVar9,bVar2) || CARRY1(bVar15,bVar21);
  *(byte *)puVar9 = bVar15 + bVar21;
  bVar15 = (byte)*puVar9 + bVar2;
  bVar21 = CARRY1((byte)*puVar9,bVar2) || CARRY1(bVar15,bVar22);
  *(byte *)puVar9 = bVar15 + bVar22;
  uVar11 = *puVar9;
  bVar15 = (byte)*puVar9 + bVar2;
  *(byte *)puVar9 = bVar15 + bVar21;
  *(byte *)puVar9 = (byte)*puVar9 + bVar2 + (CARRY1((byte)uVar11,bVar2) || CARRY1(bVar15,bVar21));
  uVar11 = *puVar9;
  pcVar18 = (char *)(uVar17 + *puVar9);
  uVar4 = *puVar9;
  bVar15 = (byte)pcVar18;
  bVar2 = (byte)*puVar9 + bVar15;
  *(byte *)puVar9 = bVar2 + CARRY4(uVar17,uVar11);
  *(byte *)((int)puVar9 + (int)pcVar18) =
       *(byte *)((int)puVar9 + (int)pcVar18) + cVar6 +
       (CARRY1((byte)uVar4,bVar15) || CARRY1(bVar2,CARRY4(uVar17,uVar11)));
  puVar10 = puVar9 + 0x4040404;
  uVar11 = *puVar10;
  bVar2 = (byte)*puVar10 + bVar15;
  *(byte *)puVar10 = bVar2 + ((uint *)0xefefefef < puVar9);
  *(byte *)puVar10 =
       (byte)*puVar10 + bVar15 +
       (CARRY1((byte)uVar11,bVar15) || CARRY1(bVar2,(uint *)0xefefefef < puVar9));
  *(byte *)puVar10 = (byte)*puVar10 | bVar14;
  *(byte *)puVar10 = (byte)*puVar10 | bVar15;
  *puVar10 = *puVar10 | (uint)pcVar18;
  uVar11 = *puVar10;
  *(byte *)puVar10 = (byte)*puVar10 + bVar15;
  *pcVar18 = *pcVar18 + bVar14 + CARRY1((byte)uVar11,bVar15);
  cRam10100e10 = cRam10100e10 + (bVar14 | (byte)*(undefined4 *)((int)puVar10 + (int)pcVar18));
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


