
/* ==== FUN_15c8_5348 @ 15c8:5348 ==== 
 * signature: undefined __stdcall16far FUN_15c8_5348(int * param_1, undefined2 param_2)
 * body: 15c8:5348-15c8:5486
 */

void __stdcall16far FUN_15c8_5348(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  
  uVar3 = *(undefined4 *)(param_1 + 5);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_1050_1856((int *)CONCAT22(param_2,param_1));
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (*(long *)(param_1 + 0xd) == 0) {
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    if (*(long *)(iVar5 + 0x10) != 0) {
      puVar7 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)(iVar5 + 0x10));
      iVar4 = (int)((ulong)puVar7 >> 0x10);
      *(undefined2 *)(iVar1 + 0x10) = (uint *)puVar7;
      *(int *)(iVar1 + 0x12) = iVar4;
      if (iVar4 == 0 && *(int *)(iVar1 + 0x10) == 0) goto LAB_15c8_5412;
    }
    if (*(long *)(iVar5 + 0x18) != 0) {
      puVar7 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)(iVar5 + 0x18));
      iVar4 = (int)((ulong)puVar7 >> 0x10);
      *(undefined2 *)(iVar1 + 0x18) = (uint *)puVar7;
      *(int *)(iVar1 + 0x1a) = iVar4;
      if (iVar4 == 0 && *(int *)(iVar1 + 0x18) == 0) goto LAB_15c8_5412;
    }
    if (*(long *)(iVar5 + 0x1c) == 0) {
      return;
    }
    puVar7 = FUN_1098_0000(1,(undefined4 *)*(undefined4 *)(iVar5 + 0x1c));
    iVar5 = (int)((ulong)puVar7 >> 0x10);
    *(undefined2 *)(iVar1 + 0x1c) = (uint *)puVar7;
    *(int *)(iVar1 + 0x1e) = iVar5;
    if (iVar5 != 0 || *(int *)(iVar1 + 0x1c) != 0) {
      return;
    }
  }
LAB_15c8_5412:
  if (*(long *)(iVar1 + 0x10) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if (*(long *)(iVar1 + 0x18) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  if (*(long *)(iVar1 + 0x1c) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  (param_1 + 0xd)[0] = -0x6c;
  (param_1 + 0xd)[1] = -1;
  return;
}


