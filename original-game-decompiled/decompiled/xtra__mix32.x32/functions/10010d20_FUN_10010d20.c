
/* ==== FUN_10010d20 @ 10010d20 ==== 
 * signature: undefined __fastcall FUN_10010d20(undefined4 * param_1)
 * body: 10010d20-10010d3a
 */

void __fastcall FUN_10010d20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1001b920;
  if (param_1[3] != 0) {
    (**(code **)(**(int **)(param_1[1] + 0xc) + 0x10))(*(int **)(param_1[1] + 0xc),param_1[3]);
  }
  return;
}


