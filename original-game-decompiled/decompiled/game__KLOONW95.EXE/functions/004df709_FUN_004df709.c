
/* ==== FUN_004df709 @ 004df709 ==== 
 * signature: undefined __stdcall FUN_004df709(int param_1)
 * body: 004df709-004df72c
 */

void FUN_004df709(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80040006;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x118) + 0x4c))(*(int **)(param_1 + 0x118));
  }
  FUN_004df10c(uVar1);
  return;
}


