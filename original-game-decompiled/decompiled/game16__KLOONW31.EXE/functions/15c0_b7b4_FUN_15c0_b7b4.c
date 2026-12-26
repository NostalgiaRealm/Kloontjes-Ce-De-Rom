
/* ==== FUN_15c0_b7b4 @ 15c0:b7b4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_b7b4(int * param_1, undefined2 param_2, int param_3)
 * body: 15c0:b7b4-15c0:b7de;15c0:b7e0-15c0:b87e
 */

void __stdcall16far FUN_15c0_b7b4(int *param_1,undefined2 param_2,int param_3)

{
  int local_a;
  
  if (param_3 == 0) {
    local_a = *param_1;
  }
  FUN_1148_18e4((undefined1 *)param_1,param_2);
  if (param_3 != 0) {
    local_a = *param_1;
  }
  FUN_1148_190e((undefined1 *)(param_1 + 1),param_2);
  FUN_1148_18e4((undefined1 *)(param_1 + 3),param_2);
  FUN_1148_190e((undefined1 *)(param_1 + 4),param_2);
  FUN_1148_190e((undefined1 *)(param_1 + 6),param_2);
  for (; local_a != 0; local_a = local_a + -1) {
    FUN_11a8_01ee(6,(undefined1 *)CONCAT22(param_2,param_1 + 8));
    FUN_1148_18e4((undefined1 *)(param_1 + 0xb),param_2);
    FUN_1148_18e4((undefined1 *)(param_1 + 0xc),param_2);
    FUN_1148_18e4((undefined1 *)(param_1 + 0xd),param_2);
    FUN_1148_190e((undefined1 *)(param_1 + 0xe),param_2);
    param_1 = param_1 + 8;
  }
  return;
}


