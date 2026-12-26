
/* ==== FUN_004df72d @ 004df72d ==== 
 * signature: undefined __stdcall FUN_004df72d(int param_1)
 * body: 004df72d-004df763
 */

void FUN_004df72d(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_004df10c(0x80040006);
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x118) + 0x48))(*(int **)(param_1 + 0x118));
    if (uVar1 == 0) {
      FUN_004df5cb(param_1);
    }
    else {
      FUN_004df10c(uVar1);
    }
  }
  return;
}


