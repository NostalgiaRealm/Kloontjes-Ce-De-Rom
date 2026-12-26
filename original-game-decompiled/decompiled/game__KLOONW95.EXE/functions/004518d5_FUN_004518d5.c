
/* ==== FUN_004518d5 @ 004518d5 ==== 
 * signature: undefined4 __stdcall FUN_004518d5(int param_1, undefined4 * param_2)
 * body: 004518d5-004518e9
 */

undefined4 FUN_004518d5(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x18) = *param_2;
  return 0;
}


