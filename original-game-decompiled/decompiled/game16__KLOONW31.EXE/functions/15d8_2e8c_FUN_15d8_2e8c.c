
/* ==== FUN_15d8_2e8c @ 15d8:2e8c ==== 
 * signature: undefined __stdcall16far FUN_15d8_2e8c(char param_1, uint param_2, undefined2 param_3, undefined4 * param_4)
 * body: 15d8:2e8c-15d8:2ea2;15d8:2ea4-15d8:2fa8
 */

void __stdcall16far FUN_15d8_2e8c(char param_1,uint param_2,undefined2 param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  uint uVar7;
  undefined2 in_DX;
  undefined2 uVar8;
  undefined4 uStackY_22;
  long lVar9;
  
  if (param_1 == '\0') {
    uVar8 = FUN_1008_6f2e();
    lVar9 = CONCAT22(in_DX,uVar8);
    uVar8 = FUN_1008_7032();
    uStackY_22 = CONCAT22(in_DX,uVar8);
    uVar6 = (uStackY_22 * 1000) / lVar9;
    param_3 = (undefined2)(uVar6 >> 0x10);
  }
  else {
    uVar6 = (ulong)param_2;
  }
  uVar6 = CONCAT22(param_3,(int)uVar6);
  iVar4 = FUN_1010_0052(*(undefined4 *)((int)*param_4 + 2));
  piVar1 = (int *)*(int *)(iVar4 + 0x34);
  iVar4 = *(int *)(iVar4 + 0x36);
  if (iVar4 != 0 || piVar1 != (int *)0x0) {
    if (uVar6 == 0) {
      *(undefined4 *)((int)*param_4 + 0x70) = 0;
    }
    else {
      uVar7 = 0;
      piVar2 = *(int **)piVar1;
      if ((-1 < ((int *)piVar2)[1]) && ((0 < ((int *)piVar2)[1] || (*piVar2 != 0)))) {
        puVar5 = (ulong *)(*piVar1 + 4);
        while (*puVar5 < uVar6) {
          puVar5 = puVar5 + 9;
          uVar7 = uVar7 + 1;
          puVar3 = *(uint **)piVar1;
          if (((int)((uint *)puVar3)[1] <= (int)uVar7 >> 0xf) &&
             (((int)((uint *)puVar3)[1] < (int)uVar7 >> 0xf || (*puVar3 <= uVar7)))) break;
        }
      }
      uVar8 = (undefined2)((ulong)*param_4 >> 0x10);
      iVar4 = (int)*param_4;
      *(uint *)(iVar4 + 0x70) = uVar7;
      *(int *)(iVar4 + 0x72) = (int)uVar7 >> 0xf;
    }
    *(undefined4 *)((int)*param_4 + 0x6c) = 0;
  }
  return;
}


