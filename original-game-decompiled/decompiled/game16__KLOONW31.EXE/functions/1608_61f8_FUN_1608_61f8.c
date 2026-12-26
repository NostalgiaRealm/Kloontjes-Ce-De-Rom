
/* ==== FUN_1608_61f8 @ 1608:61f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_61f8(undefined4 param_1)
 * body: 1608:61f8-1608:6216
 */

undefined2 __stdcall16far FUN_1608_61f8(undefined4 param_1)

{
  undefined2 uVar1;
  uint *puVar2;
  
  puVar2 = FUN_1068_05e8(2,0x1c);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0x18) = (uint *)puVar2;
  *(undefined2 *)((int)param_1 + 0x1a) = (int)((ulong)puVar2 >> 0x10);
  return DAT_1628_11b2;
}


