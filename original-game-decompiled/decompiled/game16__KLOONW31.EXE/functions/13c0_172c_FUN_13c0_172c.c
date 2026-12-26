
/* ==== FUN_13c0_172c @ 13c0:172c ==== 
 * signature: undefined2 __stdcall16far FUN_13c0_172c(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:172c-13c0:1821
 */

undefined2 __stdcall16far FUN_13c0_172c(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar6;
  undefined2 in_DX;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  
  iVar4 = FUN_1010_0052(*(undefined4 *)((int)*param_1 + 2));
  uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  iVar2 = *(int *)(iVar7 + 0x46);
  iVar7 = *(int *)(iVar7 + 0x44);
  bVar3 = FUN_1050_1830(5,*(ulong *)(iVar4 + 0x20));
  if (bVar3 != (iVar2 == 0 && iVar7 == 0)) {
    puVar9 = param_1;
    uVar8 = param_2;
    bVar3 = FUN_1050_1830(5,*(ulong *)(iVar4 + 0x20));
    FUN_13c0_0f18(bVar3,puVar9,uVar8);
  }
  uVar8 = FUN_13c0_0876();
  uVar5 = FUN_15c0_2146(param_1,param_2);
  if ((char)uVar5 != (char)uVar8) {
    FUN_13c0_0830();
  }
  uVar8 = FUN_13c0_08ec();
  bVar3 = FUN_1050_1830(9,*(ulong *)(iVar4 + 0x20));
  if (!bVar3 != (bool)(char)uVar8) {
    FUN_13c0_08a6();
  }
  cVar1 = *(char *)((int)*param_1 + 0x51);
  bVar3 = FUN_1050_1830(4,*(ulong *)(iVar4 + 0x20));
  uVar6 = extraout_AH;
  if (bVar3 != (bool)cVar1) {
    FUN_13c0_01b2(bVar3,param_1,param_2);
    uVar6 = extraout_AH_00;
  }
  return CONCAT11(uVar6,1);
}


