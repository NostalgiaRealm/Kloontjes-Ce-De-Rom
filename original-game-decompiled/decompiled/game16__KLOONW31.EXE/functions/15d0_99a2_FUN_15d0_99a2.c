
/* ==== FUN_15d0_99a2 @ 15d0:99a2 ==== 
 * signature: uint * __stdcall16far FUN_15d0_99a2(int param_1)
 * body: 15d0:99a2-15d0:9a20;15d0:9a22-15d0:9a5a
 */

uint * __stdcall16far FUN_15d0_99a2(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = FUN_12a0_0926(0xffff,0xffff);
  *(undefined2 *)((int)*(undefined4 *)puVar5 + 4) = 2;
  uVar3 = (undefined2)((ulong)*(undefined4 *)puVar5 >> 0x10);
  iVar2 = (int)*(undefined4 *)puVar5;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar2 + 0x16);
  uVar3 = *(undefined2 *)(iVar2 + 0x18);
  *(undefined4 *)*puVar1 = 0;
  *(undefined2 *)((int)*puVar1 + 0x1e) = 0x10;
  *(int *)((int)*puVar1 + 0x20) = param_1;
  *(undefined2 *)((int)*puVar1 + 0x22) = 3;
  if (param_1 == 0x20) {
    *(undefined2 *)((int)*puVar1 + 0x24) = 8;
  }
  else if (param_1 == 0x10) {
    *(undefined2 *)((int)*puVar1 + 0x24) = 5;
  }
  *(undefined4 *)((int)*puVar1 + 0x26) = 0;
  uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
  iVar2 = (int)*puVar1;
  *(undefined2 *)(iVar2 + 0x30) = 0;
  *(undefined2 *)(iVar2 + 0x2e) = 0;
  return puVar5;
}


