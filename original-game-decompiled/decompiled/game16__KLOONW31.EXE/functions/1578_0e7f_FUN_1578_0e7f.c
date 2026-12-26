
/* ==== FUN_1578_0e7f @ 1578:0e7f ==== 
 * signature: undefined2 __stdcall16far FUN_1578_0e7f(void)
 * body: 1578:0e7f-1578:0f75
 */

undefined2 __stdcall16far FUN_1578_0e7f(void)

{
  int iVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined4 in_stack_0000000c;
  
  uVar2 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  iVar1 = (int)in_stack_0000000c;
  uVar3 = FUN_1018_00d4(*(uint *)(iVar1 + 0xe),*(uint *)(iVar1 + 4));
  FUN_1008_01d2((uint)uVar3,0,*(uint *)(iVar1 + 8),*(int *)(iVar1 + 10));
  uVar2 = FUN_1578_124b();
  return uVar2;
}


