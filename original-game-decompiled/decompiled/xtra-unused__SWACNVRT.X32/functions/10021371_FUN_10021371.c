
/* ==== FUN_10021371 @ 10021371 ==== 
 * signature: undefined __fastcall FUN_10021371(undefined4 param_1, uint * param_2)
 * body: 10021371-10021373
 */

void __fastcall FUN_10021371(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 in_EAX;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 unaff_EBX;
  byte *pbVar7;
  byte *unaff_EDI;
  byte in_CF;
  bool bVar10;
  bool bVar11;
  byte bVar8;
  byte bVar9;
  
  bVar3 = (byte)in_EAX + (char)*param_2;
  bVar10 = CARRY1((byte)in_EAX,(byte)*param_2) || CARRY1(bVar3,in_CF);
  bVar3 = bVar3 + in_CF;
  bVar9 = (byte)((uint)unaff_EBX >> 8);
  bVar11 = CARRY1(bVar9,bVar9) || CARRY1(bVar9 * '\x02',bVar10);
  bVar8 = bVar9 * '\x02' + bVar10;
  pbVar7 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar8,(char)unaff_EBX));
  bVar9 = bVar3 + (char)*param_2;
  bVar10 = CARRY1(bVar3,(byte)*param_2) || CARRY1(bVar9,bVar11);
  uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),bVar9 + bVar11);
  bVar3 = *pbVar7;
  bVar9 = *pbVar7 + (byte)param_1;
  *pbVar7 = bVar9 + bVar10;
  uVar1 = (uint)(CARRY1(bVar3,(byte)param_1) || CARRY1(bVar9,bVar10));
  uVar4 = uVar5 + *param_2;
  bVar10 = CARRY4(uVar5,*param_2) || CARRY4(uVar4,uVar1);
  uVar4 = uVar4 + uVar1;
  bVar3 = *unaff_EDI;
  bVar9 = *unaff_EDI + (byte)param_2;
  *unaff_EDI = bVar9 + bVar10;
  uVar1 = (uint)(CARRY1(bVar3,(byte)param_2) || CARRY1(bVar9,bVar10));
  uVar5 = uVar4 + *param_2;
  bVar10 = CARRY4(uVar4,*param_2) || CARRY4(uVar5,uVar1);
  uVar5 = uVar5 + uVar1;
  bVar3 = *unaff_EDI;
  bVar6 = (byte)((uint)param_1 >> 8);
  bVar9 = *unaff_EDI + bVar6;
  *unaff_EDI = bVar9 + bVar10;
  uVar1 = (uint)(CARRY1(bVar3,bVar6) || CARRY1(bVar9,bVar10));
  uVar4 = uVar5 + *param_2;
  bVar10 = CARRY4(uVar5,*param_2) || CARRY4(uVar4,uVar1);
  uVar4 = uVar4 + uVar1;
  bVar11 = CARRY1(*pbVar7,bVar8) || CARRY1(*pbVar7 + bVar8,bVar10);
  *pbVar7 = *pbVar7 + bVar8 + bVar10;
  uVar1 = uVar4 + *param_2;
  unaff_EDI[0x13] =
       unaff_EDI[0x13] + (char)uVar1 + bVar11 +
       (CARRY4(uVar4,*param_2) || CARRY4(uVar1,(uint)bVar11));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


