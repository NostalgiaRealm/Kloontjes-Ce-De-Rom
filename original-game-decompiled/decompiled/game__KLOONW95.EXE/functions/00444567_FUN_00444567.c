
/* ==== FUN_00444567 @ 00444567 ==== 
 * signature: undefined __stdcall FUN_00444567(int * param_1)
 * body: 00444567-004445c9
 */

void FUN_00444567(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004becee(0);
  FUN_0044453a(param_1);
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_00504308();
    FUN_005042ad();
    FUN_00504594();
  }
  FUN_004becee(uVar1);
  FUN_0044440a(param_1);
  *(undefined1 *)(*param_1 + 0x5a) = 0;
  return;
}


