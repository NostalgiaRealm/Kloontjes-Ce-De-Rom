
/* ==== FUN_15c0_6ea0 @ 15c0:6ea0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_6ea0(int param_1, undefined2 param_2)
 * body: 15c0:6ea0-15c0:6ef6;15c0:6ef8-15c0:6f0d
 */

void __stdcall16far FUN_15c0_6ea0(int param_1,undefined2 param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 0x18) < 0x80) {
    uVar1 = 1;
    uVar3 = 0;
    for (bVar2 = *(byte *)(param_1 + 0x18) & 0x1f; bVar2 != 0; bVar2 = bVar2 - 1) {
      bVar6 = CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
      uVar3 = uVar3 * 2 + (uint)bVar6;
    }
    iVar4 = ((int)(*(uint *)(param_1 + 0x18) & 0xffe7) >> 3) + *(int *)0x4660;
    if ((uVar3 & *(uint *)(iVar4 + 0x54ac)) != 0 || (uVar1 & *(uint *)(iVar4 + 0x54aa)) != 0) {
      uVar5 = 1;
      goto LAB_15c0_6efa;
    }
  }
  uVar5 = 0;
LAB_15c0_6efa:
  *(undefined2 *)(param_1 + 0x1a) = uVar5;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return;
}


