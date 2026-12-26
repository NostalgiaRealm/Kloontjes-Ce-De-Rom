
/* ==== FUN_1000f070 @ 1000f070 ==== 
 * signature: undefined __thiscall FUN_1000f070(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 1000f070-1000f0cb
 */

void __thiscall FUN_1000f070(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)((int)this + 0x18);
  while ((iVar1 != 0 && (piVar2 = *(int **)((int)this + 0x20), piVar2 != (int *)0x0))) {
    iVar1 = piVar2[6];
    this = piVar2;
  }
  if (*(int *)(*(int *)((int)this + 0x1c) + 0xc) == 0) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x14))();
    uVar3 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar3;
  }
  else {
    FUN_10010250(*(void **)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 8),param_1);
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x1c))();
  *param_2 = *puVar4;
  return;
}


