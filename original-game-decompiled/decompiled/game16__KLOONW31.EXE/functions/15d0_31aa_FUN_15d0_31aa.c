
/* ==== FUN_15d0_31aa @ 15d0:31aa ==== 
 * signature: int __stdcall16far FUN_15d0_31aa(void)
 * body: 15d0:31aa-15d0:31d9
 */

int __stdcall16far FUN_15d0_31aa(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_stack_0000000c;
  undefined2 in_stack_0000000e;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(in_stack_0000000c + 0x16) >> 0x10);
  iVar1 = (int)*(undefined4 *)(in_stack_0000000c + 0x16);
  return *(int *)(iVar1 + 2) * (int)*(undefined4 *)(iVar1 + 4) + 0x18;
}


