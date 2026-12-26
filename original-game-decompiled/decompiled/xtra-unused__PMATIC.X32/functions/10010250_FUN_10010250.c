
/* ==== FUN_10010250 @ 10010250 ==== 
 * signature: undefined __thiscall FUN_10010250(void * this, undefined4 * param_1)
 * body: 10010250-1001031b
 */

void __thiscall FUN_10010250(void *this,undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (*(int *)(*(int *)((int)this + 0x30) + 0xc) != 0) {
    iVar5 = (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x30) + 8) + 8) + 0x14))();
    iVar7 = *(int *)this;
    *param_1 = *(undefined4 *)(iVar5 + 8);
    iVar7 = (**(code **)(iVar7 + 0x14))();
    param_1[1] = *(undefined4 *)(iVar7 + 0xc);
    return;
  }
  if (*(int *)((int)this + 0x28) == 1) {
    pcVar1 = *(code **)(*(int *)this + 0x14);
    iVar7 = (*pcVar1)();
    iVar7 = *(int *)(iVar7 + 8);
    iVar5 = (*pcVar1)();
    uVar6 = *(undefined4 *)(iVar5 + 4);
  }
  else {
    if (*(int *)((int)this + 0x28) != 2) {
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))();
      uVar6 = puVar2[1];
      *param_1 = *puVar2;
      param_1[1] = uVar6;
      goto LAB_100102d3;
    }
    pcVar1 = *(code **)(*(int *)this + 0x14);
    piVar3 = (int *)(*pcVar1)();
    piVar4 = (int *)(*pcVar1)();
    iVar7 = *piVar4 + (piVar3[2] - *piVar3) / 2;
    iVar5 = (*pcVar1)();
    uVar6 = *(undefined4 *)(iVar5 + 4);
  }
  *param_1 = uVar6;
  param_1[1] = iVar7;
LAB_100102d3:
  if (*(int *)((int)this + 0x24) == 0) {
    return;
  }
  iVar7 = (**(code **)(*(int *)this + 0x14))();
  param_1[1] = param_1[1] + (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 4));
  return;
}


