
/* ==== FUN_15c8_6984 @ 15c8:6984 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_6984(long * param_1, int * param_2)
 * body: 15c8:6984-15c8:6aa4;15c8:6aa6-15c8:6b05
 */

undefined2 __stdcall16far FUN_15c8_6984(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  long *plVar6;
  uint *puVar7;
  long lVar8;
  undefined4 uVar9;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  iVar1 = *param_2;
  iVar2 = piVar4[1];
  FUN_15c0_e26a((int)*(undefined4 *)(piVar4 + 2));
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  plVar6 = FUN_1410_067c(1,*(long *)(iVar1 + 4),0x52544531,param_1);
  iVar3 = (int)((ulong)plVar6 >> 0x10);
  *(undefined2 *)(iVar1 + 0x38) = (long *)plVar6;
  *(int *)(iVar1 + 0x3a) = iVar3;
  if (iVar3 == 0 && *(int *)(iVar1 + 0x38) == 0) {
    iVar3 = FUN_1090_02fa(param_1);
    if (iVar3 == 0x1f6) {
      *(undefined2 *)0x4656 = 0x1f6;
    }
    if (iVar3 == 0xcd) {
      puVar7 = FUN_1068_05e8(1,0);
      *(undefined2 *)(iVar1 + 0x38) = (uint *)puVar7;
      *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)puVar7 >> 0x10);
    }
  }
  plVar6 = FUN_1410_067c(1,*(long *)(iVar1 + 4),0x52544532,param_1);
  iVar3 = (int)((ulong)plVar6 >> 0x10);
  *(undefined2 *)(iVar1 + 0x3c) = (long *)plVar6;
  *(int *)(iVar1 + 0x3e) = iVar3;
  if (iVar3 == 0 && *(int *)(iVar1 + 0x3c) == 0) {
    iVar3 = FUN_1090_02fa(param_1);
    if (iVar3 == 0x1f6) {
      *(undefined2 *)0x4656 = 0x1f6;
    }
    if (iVar3 == 0xcd) {
      puVar7 = FUN_1068_05e8(1,0);
      *(undefined2 *)(iVar1 + 0x3c) = (uint *)puVar7;
      *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)puVar7 >> 0x10);
    }
  }
  if ((*(long *)(iVar1 + 0x38) == 0) || (*(long *)(iVar1 + 0x3c) == 0)) {
    if (*(int *)0x4656 == 0) {
      *(undefined2 *)0x4656 = 0x10;
    }
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x38));
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x34));
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    uVar9 = FUN_1080_08cc(0x10,(undefined4 *)piVar4,uVar5);
    uVar5 = (undefined2)uVar9;
  }
  else {
    lVar8 = FUN_1068_03d0(*(undefined4 *)(iVar1 + 0x3c));
    uVar5 = 0;
    if (lVar8 != 0) {
      uVar5 = FUN_15c8_61ec(iVar1,iVar2);
      return uVar5;
    }
  }
  return uVar5;
}


