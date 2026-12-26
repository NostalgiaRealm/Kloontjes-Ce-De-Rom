
/* ==== FUN_10023ad0 @ 10023ad0 ==== 
 * signature: int __stdcall FUN_10023ad0(int param_1, int param_2, undefined4 * param_3, int param_4, void * param_5)
 * body: 10023ad0-10023d35
 */

int FUN_10023ad0(int param_1,int param_2,undefined4 *param_3,int param_4,void *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  byte *pbVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_c;
  undefined4 local_4;
  
  local_4 = 0;
  iVar2 = FUN_1002e3f0((int)(param_3 + 1));
  iVar3 = FUN_1002e400((int)(param_3 + 1));
  iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar10 = iVar10 - (iVar2 >> 1) % iVar10;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x44);
  iVar2 = iVar2 - (iVar3 >> 1) % iVar2;
  iVar4 = (**(code **)*param_3)(&local_4);
  iVar5 = FUN_1002e400(param_2 + 4);
  iVar3 = *(int *)(param_1 + 4);
  iVar6 = ((param_4 + iVar2) / *(int *)(iVar3 + 0x44)) * *(int *)(iVar3 + 0x44);
  if (iVar6 == 0) {
    iVar6 = 0;
    if (unaff_EBX == 0) {
      iVar3 = *(int *)(param_1 + 4);
      iVar6 = 0;
      goto LAB_10023b75;
    }
  }
  else {
    iVar6 = iVar6 - iVar2;
LAB_10023b75:
    iVar6 = iVar6 + *(int *)(iVar3 + 0x54);
  }
  if (iVar5 + -1 < iVar6) {
    iVar6 = iVar5 + -1;
  }
  puVar8 = (undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar5 = FUN_1002e3b0(puVar8);
  bVar1 = false;
  iVar7 = FUN_1002e3f0(param_2 + 4);
  iVar7 = iVar7 + -1;
  iVar3 = *(int *)(param_1 + 4);
  iVar5 = ((iVar10 + iVar5) / *(int *)(iVar3 + 0x40)) * *(int *)(iVar3 + 0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
    if (iStack_c != 0) goto LAB_10023be8;
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = 0;
  }
  else {
    iVar5 = iVar5 - iVar10;
  }
  bVar1 = true;
  iVar5 = iVar5 + *(int *)(iVar3 + 0x50);
LAB_10023be8:
  if (iVar7 < iVar5) {
    iVar5 = iVar7;
  }
  pbVar9 = (byte *)(iVar4 + iVar2 * iVar6 + *(int *)(param_1 + 0x2c) * iVar5);
  FUN_10023d40(*(int *)(*(int *)(param_1 + 4) + 0x60),0,pbVar9,param_3,param_5);
  iVar2 = FUN_1002e3b0(puVar8);
  iVar6 = (iVar2 + iVar10) % *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x40);
  iVar3 = iVar10 - iVar6;
  iVar2 = FUN_1002e3f0((int)puVar8);
  uVar11 = FUN_100335b0(iVar2 + iVar6,iVar10);
  iVar2 = (int)uVar11;
  iVar10 = 0;
  if (iVar2 != 0) {
    iVar10 = 1;
    if (!bVar1) {
      iVar5 = iVar5 + iVar3;
      pbVar9 = pbVar9 + *(int *)(param_1 + 0x2c) * iVar3;
      iVar10 = 2;
      iVar6 = FUN_10023d40(*(int *)(*(int *)(param_1 + 4) + 0x60),1,pbVar9,param_3,param_5);
      if (iVar2 < 2) {
        return iVar6;
      }
    }
    for (; iVar10 < iVar2; iVar10 = iVar10 + 1) {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x40);
      iVar5 = iVar5 + iVar6;
      pbVar9 = pbVar9 + *(int *)(param_1 + 0x2c) * iVar6;
      FUN_10023d40(*(int *)(*(int *)(param_1 + 4) + 0x60),iVar10,pbVar9,param_3,param_5);
    }
    iVar4 = FUN_1002e3f0((int)puVar8);
    iVar6 = *(int *)(param_1 + 4);
    iVar10 = (iVar4 - iVar3) / *(int *)(iVar6 + 0x40);
    if (0 < (iVar4 - iVar3) % *(int *)(iVar6 + 0x40)) {
      iVar5 = iVar5 + *(int *)(iVar6 + 0x40);
      pbVar9 = pbVar9 + *(int *)(iVar6 + 0x40) * *(int *)(param_1 + 0x2c);
      if (iVar7 < iVar5) {
        pbVar9 = pbVar9 + (iVar7 - iVar5) * *(int *)(param_1 + 0x2c);
      }
      iVar10 = FUN_10023d40(*(int *)(iVar6 + 0x60),iVar2,pbVar9,param_3,param_5);
    }
  }
  return iVar10;
}


