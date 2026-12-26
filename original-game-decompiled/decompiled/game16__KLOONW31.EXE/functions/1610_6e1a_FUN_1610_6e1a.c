
/* ==== FUN_1610_6e1a @ 1610:6e1a ==== 
 * signature: undefined __stdcall16far FUN_1610_6e1a(undefined4 param_1)
 * body: 1610:6e1a-1610:6e56
 */

void __stdcall16far FUN_1610_6e1a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1610_6f06((int *)(iVar1 + 4),uVar2);
  FUN_1610_6e58((int *)(iVar1 + 8),uVar2);
  *(undefined2 *)(iVar1 + 0xc) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(int *)(iVar1 + 4);
  return;
}


