
/* ==== FUN_10020336 @ 10020336 ==== 
 * signature: undefined __fastcall FUN_10020336(char * param_1, uint param_2)
 * body: 10020336-10020337
 */

void __fastcall FUN_10020336(char *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  uint *in_EAX;
  byte *pbVar6;
  byte bVar7;
  int unaff_EBX;
  char *unaff_EBP;
  int unaff_ESI;
  bool bVar8;
  
  uVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  *param_1 = *param_1 + '\x01';
  pbVar6 = (byte *)(unaff_EBX + -0x4eeffe02);
  bVar5 = (byte)((uint)unaff_EBP >> 8);
  bVar2 = *pbVar6 + bVar5;
  bVar8 = CARRY1(*pbVar6,bVar5) || CARRY1(bVar2,CARRY4(uVar1,param_2));
  *pbVar6 = bVar2 + CARRY4(uVar1,param_2);
  *param_1 = *param_1 + '\x01';
  pbVar6 = (byte *)(unaff_ESI + -0x32effe02);
  bVar2 = *pbVar6;
  bVar7 = (byte)((uint)unaff_EBX >> 8);
  bVar5 = *pbVar6 + bVar7;
  *pbVar6 = bVar5 + bVar8;
  *param_1 = *param_1 + '\x01';
  *(char *)(param_2 + 2) =
       *(char *)(param_2 + 2) + (char)unaff_EBX + (CARRY1(bVar2,bVar7) || CARRY1(bVar5,bVar8));
  pbVar6 = (byte *)CONCAT31((int3)(param_2 >> 8),(char)param_2 + *unaff_EBP);
  cVar4 = (byte)unaff_EBP + *pbVar6;
  pbVar6[CONCAT31((int3)((uint)unaff_EBP >> 8),cVar4) + 0x2921002] =
       pbVar6[CONCAT31((int3)((uint)unaff_EBP >> 8),cVar4) + 0x2921002] + cVar4 +
       CARRY1((byte)unaff_EBP,*pbVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


