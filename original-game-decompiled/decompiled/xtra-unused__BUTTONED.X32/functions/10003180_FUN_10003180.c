
/* ==== FUN_10003180 @ 10003180 ==== 
 * signature: undefined __thiscall FUN_10003180(void * this, int * param_1, int * param_2)
 * body: 10003180-100031bc
 */

void __thiscall FUN_10003180(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*param_2;
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *param_2 = *param_2 + uVar1;
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x30))();
  *param_1 = *param_1 + iVar2;
  return;
}


