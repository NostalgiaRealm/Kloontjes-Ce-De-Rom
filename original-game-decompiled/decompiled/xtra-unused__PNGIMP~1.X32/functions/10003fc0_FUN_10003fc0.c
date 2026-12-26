
/* ==== FUN_10003fc0 @ 10003fc0 ==== 
 * signature: int __stdcall FUN_10003fc0(undefined4 * param_1, uint param_2)
 * body: 10003fc0-10004087
 */

int FUN_10003fc0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_retaddr;
  undefined4 auStack_854 [522];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  piStack_18 = (int *)param_1[0x212];
  uStack_14 = param_1[0x211];
  uStack_1c = 0x10003fdd;
  puVar1 = (undefined4 *)(**(code **)(*piStack_18 + 0x20))();
  if (*(int *)(param_1[1] + 0x1c) != 0) {
    puVar5 = param_1;
    puVar1 = (undefined4 *)(param_1[10] * unaff_retaddr + (int)puVar1);
    for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar1 + 1;
    }
    for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    piStack_20 = (int *)param_1[0x212];
    uStack_1c = param_1[0x211];
    uStack_24 = 0x10004019;
    (**(code **)(*piStack_20 + 0x24))();
    return 0;
  }
  puVar5 = param_1;
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  piStack_20 = (int *)param_1[0x212];
  uStack_1c = param_1[0x211];
  uStack_24 = 0x10004049;
  (**(code **)(*piStack_20 + 0x24))();
  uStack_28 = *(undefined4 *)(param_1[1] + 0x18);
  uStack_2c = param_1[0x211];
  puVar1 = param_1 + 6;
  puVar5 = auStack_854;
  for (iVar4 = 0x20a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = FUN_100047f0(param_1 + 0x213);
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = iVar2;
  }
  return iVar4;
}


