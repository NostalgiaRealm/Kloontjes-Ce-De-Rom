
/* ==== FUN_1002c5b0 @ 1002c5b0 ==== 
 * signature: undefined __stdcall FUN_1002c5b0(int param_1, uint * param_2, int * param_3)
 * body: 1002c5b0-1002c755
 */

void FUN_1002c5b0(int param_1,uint *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iStack_10;
  undefined4 local_4;
  
  FUN_1002e320((void *)(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4),(int *)(param_2 + 0x10));
  iVar2 = FUN_1002e3b0(param_2 + 1);
  iVar3 = FUN_1002e3b0((undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4));
  FUN_1002e3c0((int)(param_2 + 1));
  FUN_1002e3c0(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4);
  FUN_1002e2e0((int *)(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4));
  local_4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x838);
  iVar6 = piVar1[0xe];
  uVar4 = (**(code **)(*piVar1 + 4))(&local_4);
  iVar5 = FUN_1002e400(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4);
  iVar5 = (iVar5 + -1) * iVar6 + uVar4;
  lVar8 = __ftol();
  uVar7 = (int)(uint)lVar8 >> 0x1f;
  iVar3 = (iVar2 - iVar3) +
          (*(int *)(*(int *)(param_1 + 4) + 0x438 +
                   ((((uint)lVar8 ^ uVar7) - uVar7 & 0xff ^ uVar7) - uVar7) * 4) * 0x50 >> 8);
  lVar8 = __ftol();
  uVar7 = (int)(uint)lVar8 >> 0x1f;
  iVar2 = (*(int *)(*(int *)(param_1 + 4) + 0x438 +
                   ((((uint)lVar8 ^ uVar7) - uVar7 & 0xff ^ uVar7) - uVar7) * 4) * 0x28 >> 8) +
          iStack_10;
  if (iVar2 < 1) {
    uVar7 = iVar6 * iVar2 + iVar5;
  }
  else {
    uVar7 = iVar6 * iVar2 + uVar4;
  }
  *param_2 = uVar7;
  *param_2 = *param_2 + *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x838) + 0x2c) * iVar3;
  iVar6 = FUN_1002e3f0(*(int *)(*(int *)(param_1 + 4) + 0x838) + 4);
  if (*param_2 < uVar4) {
    iVar2 = iVar3;
    if (iVar3 < 0) {
      iVar2 = -iVar3;
    }
    *param_2 = (iVar5 - iVar2) + iVar6;
  }
  if (0 < iVar3) {
    *param_3 = iVar3;
    return;
  }
  *param_3 = iVar3 + iVar6;
  return;
}


