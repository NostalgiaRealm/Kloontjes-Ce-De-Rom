
/* ==== FUN_1000d6ae @ 1000d6ae ==== 
 * signature: undefined4 __fastcall FUN_1000d6ae(undefined4 param_1, byte param_2, int param_3, int param_4, void * param_5, int * param_6)
 * body: 1000d6ae-1000d6af
 */

undefined4 __fastcall
FUN_1000d6ae(undefined4 param_1,byte param_2,int param_3,int param_4,void *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar10;
  undefined4 in_EAX;
  undefined2 uVar11;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar13;
  int unaff_EBX;
  undefined4 *puVar12;
  int unaff_EDI;
  undefined4 uVar14;
  byte in_CF;
  char *pcVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)(unaff_EBX + 0x671000d3);
  bVar1 = *pbVar5;
  bVar13 = (byte)((uint)unaff_EBX >> 8);
  bVar3 = *pbVar5 + bVar13;
  *pbVar5 = bVar3 + in_CF;
  bVar2 = (byte)in_EAX;
  uVar11 = (undefined2)((uint)in_EAX >> 0x10);
  bVar10 = bVar2 / 0;
  pcVar4 = (char *)CONCAT31((int3)(CONCAT22(uVar11,CONCAT11(bVar10,bVar2)) >> 8),bVar2 % 0);
  *(char *)(unaff_EDI + -0x2c) =
       *(char *)(unaff_EDI + -0x2c) + bVar10 + (CARRY1(bVar1,bVar13) || CARRY1(bVar3,in_CF));
  *pcVar4 = *pcVar4 + param_2;
  bVar3 = bVar2 % 0 + bVar10 * -0x2c;
  pbVar5 = (byte *)CONCAT22(uVar11,(ushort)bVar3);
  *pbVar5 = *pbVar5 + param_2;
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + param_2;
  pcVar4 = (char *)CONCAT31((int3)((uint)pbVar5 >> 8),-(0x99 < bVar3 || CARRY1(bVar1,param_2)));
  *pcVar4 = *pcVar4 + param_2;
  uVar14 = 2;
  puVar12 = (undefined4 *)(param_4 + 4);
  iVar6 = FUN_10006440((int)puVar12);
  iVar7 = FUN_10006440(param_3 + 4);
  iVar8 = FUN_10006400((int)puVar12);
  iVar8 = ((iVar6 >> 1) - (iVar7 >> 1)) + iVar8;
  iVar6 = FUN_10006430((int)puVar12);
  iVar7 = FUN_10006430(param_3 + 4);
  iVar9 = FUN_100063f0(puVar12);
  FUN_10006320(param_6,((iVar6 >> 1) - (iVar7 >> 1)) + iVar9,iVar8);
  FUN_10006810(param_5,param_5,(int *)((param_4 == 0) - 1 & (uint)puVar12));
  FUN_10006810(param_5,param_5,param_6);
  iVar6 = FUN_10006890(param_5,param_6);
  iVar7 = FUN_10006450((int)param_5);
  if (iVar6 != 0) {
    uVar14 = 1;
  }
  if (iVar7 == 0) {
    uVar14 = 0;
  }
  return uVar14;
}


