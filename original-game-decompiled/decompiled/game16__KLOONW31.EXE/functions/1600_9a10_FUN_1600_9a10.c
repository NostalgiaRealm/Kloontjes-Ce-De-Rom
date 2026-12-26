
/* ==== FUN_1600_9a10 @ 1600:9a10 ==== 
 * signature: undefined __stdcall16far FUN_1600_9a10(undefined4 param_1)
 * body: 1600:9a10-1600:9a76
 */

void __stdcall16far FUN_1600_9a10(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(long *)(iVar3 + 4) < *(long *)(iVar3 + 0x18)) {
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 4);
  }
  uVar1 = *(uint *)(iVar3 + 0x50);
  iVar2 = *(int *)(iVar3 + 0x52) * 3 + (uint)CARRY2(uVar1,uVar1) + (uint)CARRY2(uVar1 * 2,uVar1);
  iVar4 = (*(int *)(iVar3 + 0x1a) - *(int *)(iVar3 + 0x12)) -
          (uint)(*(uint *)(iVar3 + 0x18) < *(uint *)(iVar3 + 0x10));
  if ((iVar4 <= iVar2) &&
     ((iVar4 < iVar2 || (*(uint *)(iVar3 + 0x18) - *(uint *)(iVar3 + 0x10) < uVar1 * 3)))) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  return;
}


