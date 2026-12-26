
/* ==== FUN_1002ced0 @ 1002ced0 ==== 
 * signature: undefined4 __fastcall FUN_1002ced0(int param_1)
 * body: 1002ced0-1002cefe;1002cf04-1002cf0f
 */

undefined4 __fastcall FUN_1002ced0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  }
  return uVar1;
}


