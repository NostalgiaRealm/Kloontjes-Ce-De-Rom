
/* ==== FUN_100015c0 @ 100015c0 ==== 
 * signature: undefined __fastcall FUN_100015c0(int * param_1)
 * body: 100015c0-100016f0
 */

void __fastcall FUN_100015c0(int *param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_4;
  
  if ((int *)param_1[0xc] != (int *)0x0) {
    iVar3 = (**(code **)(*(int *)param_1[0xc] + 0x14))();
    iVar5 = *param_1;
    param_1[10] = *(int *)(iVar3 + 0xc);
    piVar4 = (int *)(**(code **)(iVar5 + 0x1c))();
    iVar3 = *(int *)(*(int *)(*piVar4 + 8) + 0x30);
    if (iVar3 == 0) {
      piVar4 = (int *)(**(code **)(iVar5 + 0x14))();
      param_1[9] = *piVar4;
      return;
    }
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        return;
      }
      pcVar1 = *(code **)(iVar5 + 0x14);
      piVar4 = (int *)(*pcVar1)();
      iVar5 = piVar4[2];
      iVar3 = *piVar4;
      piVar4 = (int *)(*pcVar1)();
      param_1[9] = (iVar5 - iVar3) / 2 + *piVar4;
      return;
    }
    iVar5 = (**(code **)(iVar5 + 0x14))();
    param_1[9] = *(int *)(iVar5 + 8);
    return;
  }
  if ((void *)param_1[0xb] != (void *)0x0) {
    FUN_1000f070((void *)param_1[0xb],param_1 + 9,&local_4);
    return;
  }
  iVar5 = *param_1;
  pcVar1 = *(code **)(iVar5 + 0x14);
  iVar3 = (*pcVar1)();
  pcVar2 = *(code **)(iVar5 + 0x1c);
  param_1[10] = *(int *)(iVar3 + 4);
  piVar4 = (int *)(*pcVar2)();
  if (*piVar4 == 0) {
    piVar4 = (int *)(*pcVar1)();
    param_1[9] = *piVar4;
    return;
  }
  piVar4 = (int *)(*pcVar2)();
  iVar5 = *(int *)(*(int *)(*piVar4 + 8) + 0x30);
  if (iVar5 == 0) {
    piVar4 = (int *)(*pcVar1)();
    param_1[9] = *piVar4;
    return;
  }
  if (iVar5 != 1) {
    if (iVar5 != 2) {
      return;
    }
    piVar4 = (int *)(*pcVar1)();
    piVar6 = (int *)(*pcVar1)();
    param_1[9] = *piVar6 + (piVar4[2] - *piVar4) / 2;
    return;
  }
  iVar5 = (*pcVar1)();
  param_1[9] = *(int *)(iVar5 + 8);
  return;
}


