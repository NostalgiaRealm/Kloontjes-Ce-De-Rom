
/* ==== FUN_100061b0 @ 100061b0 ==== 
 * signature: uint __stdcall FUN_100061b0(undefined4 * param_1, uint param_2)
 * body: 100061b0-10006236
 */

uint FUN_100061b0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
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
  uStack_1c = 0x100061cd;
  puVar1 = (undefined4 *)(**(code **)(*piStack_18 + 0x20))();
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
  uStack_24 = 0x100061f8;
  (**(code **)(*piStack_20 + 0x24))();
  uStack_28 = *(undefined4 *)(param_1[1] + 0x18);
  uStack_2c = param_1[0x211];
  puVar5 = param_1 + 6;
  puVar1 = auStack_854;
  for (iVar4 = 0x20a; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar1 + 1;
  }
  uVar2 = FUN_100038b0(param_1 + 0x213);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar2;
  }
  return uVar3;
}


