
/* ==== FUN_10017c6f @ 10017c6f ==== 
 * signature: undefined4 __fastcall FUN_10017c6f(int param_1)
 * body: 10017c6f-10017cb5
 */

undefined4 __fastcall FUN_10017c6f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return uVar1;
}


