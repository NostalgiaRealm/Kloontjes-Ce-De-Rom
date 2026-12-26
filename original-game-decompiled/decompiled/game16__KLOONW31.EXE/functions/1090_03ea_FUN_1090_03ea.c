
/* ==== FUN_1090_03ea @ 1090:03ea ==== 
 * signature: undefined __stdcall16far FUN_1090_03ea(uint param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1090:03ea-1090:0468;1090:046a-1090:0506
 */

void __stdcall16far FUN_1090_03ea(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((*(int *)((int)(undefined4 *)param_3 + 2) == *(int *)((int)(undefined4 *)param_3 + 2)) &&
     (uVar10 = (undefined2)((ulong)param_2 >> 0x10),
     *(int *)((int)(undefined4 *)param_2 + 2) == *(int *)((int)(undefined4 *)param_2 + 2))) {
    pcVar4 = (char *)*(undefined2 *)0x2852;
    uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
    uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
    pcVar9 = (char *)(char *)*param_2;
    pcVar8 = (char *)(char *)*param_3;
    while ((pcVar7 = pcVar8, 0 < (int)param_1 && (pcVar8 < pcVar4))) {
      pcVar7 = pcVar8 + 1;
      iVar5 = (int)*pcVar8;
      if (iVar5 < 0) {
        uVar6 = 1U - iVar5;
        if ((int)param_1 < (int)(1U - iVar5)) {
          uVar6 = param_1;
        }
        param_1 = param_1 - uVar6;
        cVar3 = *pcVar7;
        pcVar8 = pcVar8 + 2;
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
          *pcVar1 = cVar3;
        }
      }
      else {
        uVar6 = iVar5 + 1U;
        if ((int)param_1 < (int)(iVar5 + 1U)) {
          uVar6 = param_1;
        }
        param_1 = param_1 - uVar6;
        if (pcVar4 < pcVar7 + (uVar6 - 1)) break;
        for (; pcVar8 = pcVar7, uVar6 != 0; uVar6 = uVar6 - 1) {
          pcVar2 = pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar2 = *pcVar1;
        }
      }
    }
    local_6 = (char *)CONCAT22(uVar11,pcVar7);
    local_a = (char *)CONCAT22(uVar10,pcVar9);
    *param_3 = local_6;
    *param_2 = local_a;
  }
  else {
    FUN_1610_0a84(param_1,param_2,param_3);
  }
  return;
}


