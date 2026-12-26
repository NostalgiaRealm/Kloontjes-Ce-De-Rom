
/* ==== FUN_10021125 @ 10021125 ==== 
 * signature: undefined __stdcall FUN_10021125(uint param_1)
 * body: 10021125-10021127
 */

void FUN_10021125(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  char *in_EAX;
  byte bVar7;
  byte *pbVar8;
  int unaff_EDI;
  bool bVar9;
  bool bVar10;
  char cVar11;
  int unaff_retaddr;
  byte *pbVar6;
  
  cVar11 = (param_1 & 0x800) != 0;
  pcVar3 = (code *)swi(4);
  if ((bool)cVar11) {
    in_EAX = (char *)(*pcVar3)();
  }
  pcVar3 = (code *)swi(4);
  if (cVar11 == '\x01') {
    in_EAX = (char *)(*pcVar3)();
  }
  uVar2 = *(undefined4 *)in_EAX;
  cVar11 = *in_EAX;
  cVar4 = (char)in_EAX;
  (&stack0x00000008)[(int)in_EAX] = (&stack0x00000008)[(int)in_EAX] + cVar4;
  bVar5 = cVar4 + 0x26;
  pbVar6 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar5);
  bVar7 = (cVar11 - *pbVar6) - (0xfc < (byte)(cVar4 + 0x23U));
  pbVar8 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)uVar2 >> 0x10),0x1000) >> 8),
                             bVar7 + *pbVar6) & 0xffffff);
  bVar9 = CARRY1(*pbVar8,bVar5) || CARRY1(*pbVar8 + bVar5,CARRY1(bVar7,*pbVar6));
  *pbVar8 = *pbVar8 + bVar5 + CARRY1(bVar7,*pbVar6);
  pbVar6 = (byte *)(unaff_EDI + -0x78effdf0);
  bVar10 = CARRY1(*pbVar6,bVar5) || CARRY1(*pbVar6 + bVar5,bVar9);
  *pbVar6 = *pbVar6 + bVar5 + bVar9;
  bVar7 = *pbVar8;
  bVar1 = *pbVar8;
  *pbVar8 = bVar1 + bVar5 + bVar10;
  *(char *)(unaff_retaddr + 0x100210) =
       *(char *)(unaff_retaddr + 0x100210) + '\x10' +
       (CARRY1(bVar7,bVar5) || CARRY1(bVar1 + bVar5,bVar10));
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


