
/* ==== FUN_1000ab50 @ 1000ab50 ==== 
 * signature: int __stdcall FUN_1000ab50(int param_1)
 * body: 1000ab50-1000ab86
 */

int FUN_1000ab50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x20))(*(int **)(iVar1 + 0x2c),iVar1 + 0x30);
  if (param_1 == 0) {
    param_1 = iVar2;
  }
  (**(code **)(**(int **)(iVar1 + 0x2c) + 0x34))(*(int **)(iVar1 + 0x2c),unaff_retaddr,0);
  return param_1;
}


