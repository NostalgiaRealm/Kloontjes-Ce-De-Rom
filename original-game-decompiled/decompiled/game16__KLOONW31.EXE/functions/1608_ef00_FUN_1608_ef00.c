
/* ==== FUN_1608_ef00 @ 1608:ef00 ==== 
 * signature: int __stdcall16far FUN_1608_ef00(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1608:ef00-1608:ef7e;1608:ef80-1608:efd3
 */

int __stdcall16far FUN_1608_ef00(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  lVar4 = *(long *)(iVar5 + 4);
  uVar8 = *(undefined2 *)(iVar5 + 6);
  if (lVar4 < 1) {
    uVar8 = 0;
    lVar4 = 1;
  }
  lVar4 = CONCAT22(uVar8,(int)lVar4) / 5 + 1;
  uVar3 = (uint)lVar4;
  uVar2 = uVar3 * 5;
  iVar5 = (int)((ulong)lVar4 >> 0x10) * 5 + (uint)CARRY2(uVar3,uVar3) * 2 +
          (uint)CARRY2(uVar3 * 2,uVar3 * 2) + (uint)CARRY2(uVar3 * 4,uVar3);
  local_6 = CONCAT22(iVar5,uVar2);
  if (param_1 == 0) {
    uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar7 = (int)*param_2;
    iVar6 = *(int *)(iVar7 + 10);
    if ((iVar6 <= iVar5) && ((iVar6 < iVar5 || (*(uint *)(iVar7 + 8) < uVar2)))) goto LAB_1608_ef6f;
  }
  else {
    uVar8 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar6 = (int)*param_2;
    if ((*(uint *)(iVar6 + 8) != uVar2) || (*(int *)(iVar6 + 10) != iVar5)) {
LAB_1608_ef6f:
      bVar1 = true;
      goto LAB_1608_ef76;
    }
  }
  bVar1 = false;
LAB_1608_ef76:
  if (bVar1) {
    FUN_1078_02d4(3,CONCAT22(((iVar5 * 2 + (uint)CARRY2(uVar2,uVar2)) * 2 +
                             (uint)CARRY2(uVar3 * 10,uVar3 * 10)) * 2 +
                             (uint)CARRY2(uVar3 * 0x14,uVar3 * 0x14) + (uint)(0xffdd < uVar3 * 0x28)
                             ,uVar3 * 0x28 + 0x22),param_2,param_3);
    iVar5 = DAT_1628_11b2;
    if (DAT_1628_11b2 == 0) {
      *(undefined4 *)((int)*param_2 + 8) = local_6;
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


