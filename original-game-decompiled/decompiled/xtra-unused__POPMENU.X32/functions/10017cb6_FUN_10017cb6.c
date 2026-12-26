
/* ==== FUN_10017cb6 @ 10017cb6 ==== 
 * signature: undefined4 __fastcall FUN_10017cb6(int param_1)
 * body: 10017cb6-10017cfc
 */

undefined4 __fastcall FUN_10017cb6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  uVar1 = *(undefined4 *)(iVar2 + 8);
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  return uVar1;
}


