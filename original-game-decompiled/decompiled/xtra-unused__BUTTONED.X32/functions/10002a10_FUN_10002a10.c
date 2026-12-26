
/* ==== FUN_10002a10 @ 10002a10 ==== 
 * signature: undefined __thiscall FUN_10002a10(void * this, undefined4 param_1)
 * body: 10002a10-10002b45
 */

void __thiscall FUN_10002a10(void *this,undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  HGLOBAL pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puStack_4;
  
  if (*(HGLOBAL *)((int)this + 8) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)((int)this + 8));
  }
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x18))();
  uVar3 = (**(code **)(**(int **)((int)this + 4) + 0x20))();
  *(uint *)((int)this + 0xc) = uVar3 * iVar2;
  pvVar4 = GlobalAlloc(0x42,uVar3 * iVar2);
  *(HGLOBAL *)((int)this + 8) = pvVar4;
  if (pvVar4 == (HGLOBAL)0x0) {
    FUN_10016238();
  }
  puVar5 = GlobalLock(*(HGLOBAL *)((int)this + 8));
  puStack_4 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    FUN_10016238();
  }
  if (0 < iVar2) {
    pcVar1 = *(code **)(*(int *)this + 0x28);
    iVar10 = iVar2;
    do {
      (*pcVar1)(param_1,&puStack_4);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  puVar6 = (undefined4 *)FUN_10016fd7(uVar3);
  iVar10 = iVar2 / 2;
  if (0 < iVar10) {
    puVar8 = (undefined4 *)((iVar2 + -1) * uVar3 + (int)puVar5);
    do {
      puVar9 = puVar5;
      puVar11 = puVar6;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      puVar9 = puVar8;
      puVar11 = puVar5;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      puVar9 = puVar6;
      puVar11 = puVar8;
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      iVar10 = iVar10 + -1;
      puVar8 = (undefined4 *)((int)puVar8 - uVar3);
      puVar5 = (undefined4 *)((int)puVar5 + uVar3);
    } while (iVar10 != 0);
  }
  FUN_10017017(puVar6);
  GlobalUnlock(*(HGLOBAL *)((int)this + 8));
  return;
}


