
/* ==== FUN_1000dd31 @ 1000dd31 ==== 
 * signature: undefined __fastcall FUN_1000dd31(char param_1, byte * param_2)
 * body: 1000dd31-1000dd33
 */

void __fastcall FUN_1000dd31(char param_1,byte *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint in_EAX;
  char *pcVar4;
  uint uVar6;
  undefined3 uVar7;
  byte bVar8;
  byte bVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte *pbVar5;
  
  while( true ) {
    uVar7 = (undefined3)(in_EAX >> 8);
    bVar3 = *(byte *)(unaff_EBP + -0x55efff2a);
    *(byte *)(unaff_EBP + -0x55efff2a) = bVar3 + 1;
    pcVar4 = (char *)(CONCAT31(uVar7,-(0xfe < bVar3)) & 0xffff00ff);
    bVar8 = (byte)param_2;
    *pcVar4 = *pcVar4 + bVar8;
    cVar2 = -(pcVar4 < (char *)*unaff_EDI);
    pbVar5 = (byte *)(CONCAT31(uVar7,cVar2) & 0xffff00ff);
    bVar3 = *pbVar5;
    bVar13 = SCARRY1(*pbVar5,bVar8);
    *pbVar5 = *pbVar5 + bVar8;
    bVar12 = (char)*pbVar5 < '\0';
    bVar11 = *pbVar5 == 0;
    if (!bVar11 && bVar13 == bVar12) break;
    while( true ) {
      if (!bVar11 && bVar13 == bVar12) break;
      pbVar1 = (byte *)(unaff_EBX + -0x5defff2b);
      bVar9 = (byte)unaff_EBX;
      bVar10 = CARRY1(*pbVar1,bVar9) || CARRY1(*pbVar1 + bVar9,CARRY1(bVar3,bVar8));
      *pbVar1 = *pbVar1 + bVar9 + CARRY1(bVar3,bVar8);
      bVar11 = CARRY1(bVar9,bVar9) || CARRY1(bVar9 * '\x02',bVar10);
      pbVar1 = (byte *)((int)unaff_EDI + 0x2a1000da);
      bVar3 = (byte)((uint)param_2 >> 8);
      bVar12 = CARRY1(*pbVar1,bVar3) || CARRY1(*pbVar1 + bVar3,bVar11);
      *pbVar1 = *pbVar1 + bVar3 + bVar11;
      bVar11 = CARRY1(*param_2,bVar3) || CARRY1(*param_2 + bVar3,bVar12);
      *param_2 = *param_2 + bVar3 + bVar12;
      bVar3 = (byte)((uint)unaff_EBX >> 8);
      bVar12 = CARRY1(bRam451000d5,bVar3);
      bVar3 = bRam451000d5 + bVar3;
      bRam451000d5 = bVar3 + bVar11;
      pbVar5 = (byte *)CONCAT22((short)((uint)pbVar5 >> 0x10),(ushort)(byte)pbVar5);
      *(char *)(unaff_EBP + -0x2b) =
           *(char *)(unaff_EBP + -0x2b) + param_1 + (bVar12 || CARRY1(bVar3,bVar11));
      bVar3 = *pbVar5;
      bVar13 = SCARRY1(*pbVar5,bVar8);
      *pbVar5 = *pbVar5 + bVar8;
      bVar12 = (char)*pbVar5 < '\0';
      bVar11 = *pbVar5 == 0;
      unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar9 * '\x02' + bVar10);
    }
    *pbVar5 = *pbVar5 + bVar8;
    cRam05050105 = cRam05050105 + (byte)pbVar5;
    in_EAX = (uint)(pbVar5 + 0x5050505) & 0xffffff00;
    unaff_EDI = unaff_EDI + 1;
  }
  *pbVar5 = *pbVar5 + bVar8;
  pbVar5[(int)&stack0x00000000] = pbVar5[(int)&stack0x00000000] + cVar2;
  uVar6 = CONCAT31(uVar7,cVar2 + '8') & 0xffff00ff;
  *(uint *)(&stack0x00000000 + uVar6) = *(int *)(&stack0x00000000 + uVar6) + uVar6;
  bVar3 = cVar2 + 0x4e;
  cVar2 = bVar8 + (char)*(undefined4 *)((CONCAT31(uVar7,bVar3) & 0xffff00ff) + 0x1000d6d5);
  pcVar4 = (char *)(CONCAT31(uVar7,bVar3) & 0xffff00d7);
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar4 = *pcVar4 + cVar2;
  uVar7 = (undefined3)((uint)pcVar4 >> 8);
  pcVar4 = (char *)CONCAT31(uVar7,*(undefined1 *)(unaff_EBX + (bVar3 & 0xd7)));
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)CONCAT31(uVar7,(char)unaff_EBX);
  *pcVar4 = *pcVar4 + cVar2;
  return;
}


