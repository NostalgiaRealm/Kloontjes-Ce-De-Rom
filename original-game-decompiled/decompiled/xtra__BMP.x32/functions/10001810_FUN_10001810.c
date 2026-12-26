
/* ==== FUN_10001810 @ 10001810 ==== 
 * signature: undefined __thiscall FUN_10001810(void * this, undefined4 * param_1, uint param_2)
 * body: 10001810-1000189a
 */

void __thiscall FUN_10001810(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = 0;
  if (*(int *)this != 0) {
    uVar3 = *(int *)((int)this + 4) - *(int *)((int)this + 8);
  }
  puVar1 = (undefined4 *)FUN_10007490(param_2 + uVar3);
  if (uVar3 != 0) {
    puVar4 = *(undefined4 **)this;
    puVar5 = puVar1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  puVar4 = (undefined4 *)((int)puVar1 + uVar3);
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  FUN_10007480(*(LPVOID *)this);
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 8) = 0;
  *(uint *)((int)this + 4) = param_2 + uVar3;
  return;
}


