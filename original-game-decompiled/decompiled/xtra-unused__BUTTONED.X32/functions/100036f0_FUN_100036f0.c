
/* ==== FUN_100036f0 @ 100036f0 ==== 
 * signature: undefined __thiscall FUN_100036f0(void * this, int * param_1)
 * body: 100036f0-10003762
 */

void __thiscall FUN_100036f0(void *this,int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  if (puVar1 == (undefined4 *)0x0) {
    FUN_10016238();
  }
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x18))();
  if (0 < iVar3) {
    do {
      puVar5 = puVar1;
      puVar6 = (undefined4 *)*param_1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *param_1 = *param_1 + uVar2;
      iVar3 = iVar3 + -1;
      puVar1 = (undefined4 *)((int)puVar1 + uVar2);
    } while (iVar3 != 0);
  }
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  return;
}


