
/* ==== FUN_0041cc8e @ 0041cc8e ==== 
 * signature: undefined __stdcall FUN_0041cc8e(int * param_1, int * param_2)
 * body: 0041cc8e-0041cd8d
 */

void FUN_0041cc8e(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = *param_1;
  FUN_0041422f((short)param_1[1]);
  puVar1 = (undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *puVar1 = 0;
  puVar4 = FUN_00421e85(param_2,0x52544531,*(int *)(iVar2 + 4));
  *(uint **)(iVar2 + 0x38) = puVar4;
  if (puVar4 == (uint *)0x0) {
    sVar3 = FUN_0042234a(param_2);
    if (sVar3 == 0x1f6) {
      DAT_0052e600 = 0x1f6;
    }
    if (sVar3 == 0xcd) {
      uVar5 = FUN_00502f4f(0,1);
      *(undefined4 *)(iVar2 + 0x38) = uVar5;
    }
  }
  puVar4 = FUN_00421e85(param_2,0x52544532,*(int *)(iVar2 + 4));
  *puVar1 = puVar4;
  if (puVar4 == (uint *)0x0) {
    sVar3 = FUN_0042234a(param_2);
    if (sVar3 == 0x1f6) {
      DAT_0052e600 = 0x1f6;
    }
    if (sVar3 == 0xcd) {
      uVar5 = FUN_00502f4f(0,1);
      *puVar1 = uVar5;
    }
  }
  if ((*(int *)(iVar2 + 0x38) == 0) || ((uint *)*puVar1 == (uint *)0x0)) {
    if (DAT_0052e600 == 0) {
      DAT_0052e600 = 0x10;
    }
    FUN_00502f5f(*(uint **)(iVar2 + 0x38));
    FUN_00502f5f(*(uint **)(iVar2 + 0x34));
    FUN_00502f5f((uint *)*puVar1);
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *puVar1 = 0;
    FUN_004176d1(param_1,0x10);
  }
  else {
    iVar6 = FUN_005038a0((uint *)*puVar1);
    if (iVar6 != 0) {
      FUN_0041c763(iVar2);
    }
  }
  return;
}


