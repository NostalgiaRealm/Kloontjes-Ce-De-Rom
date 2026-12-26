
/* ==== FUN_1000a150 @ 1000a150 ==== 
 * signature: undefined __thiscall FUN_1000a150(void * this, undefined4 * param_1)
 * body: 1000a150-1000a207
 */

void __thiscall FUN_1000a150(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  if (*(int *)(*(int *)((int)this + 0x30) + 0xc) != 0) {
    iVar4 = (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x30) + 8) + 8) + 0x14))();
    iVar5 = *(int *)this;
    *param_1 = *(undefined4 *)(iVar4 + 8);
    iVar5 = (**(code **)(iVar5 + 0x14))();
    param_1[1] = *(undefined4 *)(iVar5 + 0xc);
    return;
  }
  if (*(int *)((int)this + 0x28) == 1) {
    pcVar6 = *(code **)(*(int *)this + 0x14);
    iVar5 = (*pcVar6)();
    iVar5 = *(int *)(iVar5 + 8);
  }
  else {
    if (*(int *)((int)this + 0x28) != 2) {
      puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x14))();
      uVar1 = puVar2[1];
      *param_1 = *puVar2;
      param_1[1] = uVar1;
      goto LAB_1000a1bf;
    }
    pcVar6 = *(code **)(*(int *)this + 0x14);
    piVar3 = (int *)(*pcVar6)();
    iVar5 = piVar3[2];
    iVar4 = *piVar3;
    piVar3 = (int *)(*pcVar6)();
    iVar5 = (iVar5 - iVar4) / 2 + *piVar3;
  }
  iVar4 = (*pcVar6)();
  *param_1 = *(undefined4 *)(iVar4 + 4);
  param_1[1] = iVar5;
LAB_1000a1bf:
  if (*(int *)((int)this + 0x24) == 0) {
    return;
  }
  iVar5 = (**(code **)(*(int *)this + 0x14))();
  param_1[1] = param_1[1] + (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 4));
  return;
}


