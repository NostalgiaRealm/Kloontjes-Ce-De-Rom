
/* ==== FUN_15c8_67b8 @ 15c8:67b8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_67b8(int * param_1, undefined2 param_2)
 * body: 15c8:67b8-15c8:6871
 */

void __stdcall16far FUN_15c8_67b8(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  FUN_1050_1856((int *)CONCAT22(param_2,param_1));
  iVar1 = *param_1;
  iVar2 = param_1[1];
  puVar3 = FUN_1068_05e8(1,0);
  *(undefined2 *)(iVar1 + 0x34) = (uint *)puVar3;
  *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)puVar3 >> 0x10);
  puVar3 = FUN_1068_05e8(1,0);
  *(undefined2 *)(iVar1 + 0x38) = (uint *)puVar3;
  *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)puVar3 >> 0x10);
  puVar3 = FUN_1068_05e8(1,0);
  *(undefined2 *)(iVar1 + 0x3c) = (uint *)puVar3;
  *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)puVar3 >> 0x10);
  FUN_1010_0bd8(0x14,0x168,0,0,(undefined2 *)(iVar1 + 0x10),iVar2);
  FUN_1010_0bd8(0x14,0x168,0,0,(undefined2 *)(iVar1 + 0x18),iVar2);
  *(undefined1 *)(iVar1 + 0x20) = 1;
  *(undefined1 *)(iVar1 + 0x21) = 0;
  *(undefined4 *)(iVar1 + 0x22) = 0xc0000;
  *(undefined2 *)(iVar1 + 0x26) = 0x14;
  *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
  *(undefined2 *)(iVar1 + 0x2e) = 0xffff;
  *(undefined2 *)(iVar1 + 0x30) = 0xffff;
  return;
}


