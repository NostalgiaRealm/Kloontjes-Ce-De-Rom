
/* ==== FUN_15c8_ab98 @ 15c8:ab98 ==== 
 * signature: undefined __stdcall16far FUN_15c8_ab98(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:ab98-15c8:ac6c
 */

void __stdcall16far FUN_15c8_ab98(undefined4 *param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint in_DX;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long local_6;
  
  local_6 = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0x40;
  *(undefined2 *)(param_1 + 7) = 0;
  if (*(long *)((int)*param_1 + 0x18) == 0) {
    if (*(long *)((int)*param_1 + 0x2c) == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    local_6 = FUN_1068_03d0(*(undefined4 *)((int)*param_1 + 0x2c));
  }
  else {
    if ((*(byte *)((int)*param_1 + 0xd) & 8) == 0) {
      uVar5 = FUN_13e0_088e(param_1,param_2);
      in_DX = (uint)((ulong)uVar5 >> 0x10);
      puVar1 = (uint *)((int)param_1 + 0x1a);
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar5;
      *(uint *)(param_1 + 7) = *(int *)(param_1 + 7) + in_DX + (uint)CARRY2(uVar3,(uint)uVar5);
    }
    puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
    uVar3 = FUN_1450_2c72(&local_6,unaff_SS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    in_DX = in_DX | uVar3;
    if (in_DX == 0) {
      *(long *)((int)param_1 + 0x1a) = *(long *)((int)param_1 + 0x1a) + local_6;
    }
    local_6 = 0;
    puVar2 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
    iVar4 = FUN_15d8_9a8c(&local_6,unaff_SS,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    if (in_DX != 0 || iVar4 != 0) {
      return;
    }
  }
  puVar1 = (uint *)((int)param_1 + 0x1a);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + (uint)local_6;
  *(uint *)(param_1 + 7) =
       *(int *)(param_1 + 7) + (int)((ulong)local_6 >> 0x10) + (uint)CARRY2(uVar3,(uint)local_6);
  return;
}


