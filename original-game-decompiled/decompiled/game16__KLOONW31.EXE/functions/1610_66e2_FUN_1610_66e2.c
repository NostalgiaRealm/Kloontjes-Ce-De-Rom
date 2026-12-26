
/* ==== FUN_1610_66e2 @ 1610:66e2 ==== 
 * signature: undefined __cdecl16far FUN_1610_66e2(void)
 * body: 1610:66e2-1610:6758
 */

void __cdecl16far FUN_1610_66e2(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_DX;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  *(undefined4 *)((int)*DAT_1628_2872 + 0x2e) = DAT_1628_10d2;
  *(undefined4 *)((int)*DAT_1628_2872 + 0x32) = DAT_1628_10d6;
  *(undefined4 *)((int)*DAT_1628_2872 + 0x36) = DAT_1628_10da;
  *(undefined4 *)((int)*DAT_1628_2872 + 0x3a) = DAT_1628_10de;
  FUN_1610_692c((uint *)CONCAT22(unaff_SS,&local_a));
  uVar8 = local_8 ^ local_a ^ local_6 ^ local_4;
  iVar6 = extraout_DX;
  uVar4 = FUN_1610_6b12();
  uVar5 = uVar4 + uVar8;
  uVar9 = (undefined2)((ulong)*DAT_1628_2872 >> 0x10);
  iVar7 = (int)*DAT_1628_2872;
  puVar1 = (uint *)(iVar7 + 0x3a);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar5;
  piVar2 = (int *)(iVar7 + 0x3c);
  *piVar2 = *piVar2 + iVar6 + (uint)CARRY2(uVar4,uVar8) + (uint)CARRY2(uVar3,uVar5);
  return;
}


