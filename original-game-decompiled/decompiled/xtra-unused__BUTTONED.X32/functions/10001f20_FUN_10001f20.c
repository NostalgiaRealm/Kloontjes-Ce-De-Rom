
/* ==== FUN_10001f20 @ 10001f20 ==== 
 * signature: undefined __thiscall FUN_10001f20(void * this, undefined4 * param_1)
 * body: 10001f20-10001f84
 */

void __thiscall FUN_10001f20(void *this,undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_8 [8];
  
  *param_1 = 0x28;
  iVar1 = *(int *)this;
  pcVar2 = *(code **)(iVar1 + 0x14);
  puVar4 = (undefined4 *)(*pcVar2)(local_8);
  param_1[1] = *puVar4;
  iVar5 = (*pcVar2)(&stack0xfffffff4);
  uVar6 = *(undefined4 *)(iVar5 + 4);
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[2] = uVar6;
  uVar3 = (**(code **)(iVar1 + 0x34))();
  *(undefined2 *)((int)param_1 + 0xe) = uVar3;
  param_1[4] = 0;
  uVar6 = (**(code **)(iVar1 + 0x2c))();
  param_1[5] = uVar6;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


