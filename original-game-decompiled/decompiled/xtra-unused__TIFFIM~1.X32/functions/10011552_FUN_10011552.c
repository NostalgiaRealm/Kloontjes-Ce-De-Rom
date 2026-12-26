
/* ==== FUN_10011552 @ 10011552 ==== 
 * signature: undefined4 __fastcall FUN_10011552(uint * param_1, int * param_2, int param_3, byte * param_4, int param_5)
 * body: 10011552-10011553
 */

undefined4 __fastcall FUN_10011552(uint *param_1,int *param_2,int param_3,byte *param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  int *in_EAX;
  undefined4 *puVar9;
  int iVar11;
  byte bVar12;
  short *unaff_EBX;
  byte *unaff_ESI;
  bool bVar13;
  bool bVar14;
  float10 in_ST0;
  char *pcVar10;
  
  *unaff_EBX = (short)in_ST0;
  *in_EAX = *in_EAX + (int)param_2;
  puVar9 = (undefined4 *)((uint)in_EAX ^ 0xe610010c);
  GlobalDescriptorTableRegister(*puVar9);
  bVar7 = (byte)puVar9;
  bVar13 = CARRY1((byte)*param_1,bVar7);
  *(byte *)param_1 = (char)*param_1 + bVar7;
  puVar1 = param_1 + -0x18bbffbc;
  uVar6 = *puVar1;
  bVar12 = (byte)((uint)unaff_EBX >> 8);
  bVar5 = (byte)*puVar1 + bVar12;
  *(byte *)puVar1 = bVar5 + bVar13;
  uVar4 = (uint)(CARRY1((byte)uVar6,bVar12) || CARRY1(bVar5,bVar13));
  uVar6 = *param_1;
  uVar2 = *param_1;
  *param_1 = uVar2 + (int)puVar9 + uVar4;
  uVar6 = (uint)(CARRY1((byte)unaff_EBX,(byte)param_1) ||
                CARRY1((byte)unaff_EBX + (byte)param_1,
                       CARRY4(uVar6,(uint)puVar9) || CARRY4(uVar2 + (int)puVar9,uVar4)));
  bVar13 = CARRY4(*param_1,(uint)puVar9) || CARRY4(*param_1 + (int)puVar9,uVar6);
  *param_1 = *param_1 + (int)puVar9 + uVar6;
  bVar14 = CARRY1(*unaff_ESI,bVar12) || CARRY1(*unaff_ESI + bVar12,bVar13);
  *unaff_ESI = *unaff_ESI + bVar12 + bVar13;
  bVar5 = bVar7 + (char)*param_1;
  cVar8 = bVar5 + bVar14;
  pcVar10 = (char *)CONCAT31((int3)((uint)puVar9 >> 8),cVar8);
  *pcVar10 = *pcVar10 + cVar8 + (CARRY1(bVar7,(byte)*param_1) || CARRY1(bVar5,bVar14));
  *param_2 = (int)(pcVar10 + *param_2);
  iVar3 = *(int *)(param_3 + 0x184);
  while( true ) {
    if (param_5 < 1) {
      return 1;
    }
    iVar11 = FUN_10010060(param_3,param_4,*(byte **)(iVar3 + 0x3c),*(uint *)(iVar3 + 8));
    if (iVar11 == 0) break;
    FUN_10009850(*(undefined4 **)(iVar3 + 0x3c),(undefined4 *)param_4,*(uint *)(iVar3 + 4));
    param_4 = param_4 + *(int *)(iVar3 + 4);
    param_5 = param_5 - *(int *)(iVar3 + 4);
    if (param_5 != 0) {
      *(int *)(param_3 + 0x11c) = *(int *)(param_3 + 0x11c) + 1;
    }
  }
  return 0;
}


