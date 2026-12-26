
/* ==== FUN_100116c0 @ 100116c0 ==== 
 * signature: undefined4 __stdcall FUN_100116c0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100116c0-100116dc
 */

undefined4 FUN_100116c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *param_3 = 1;
  return 0;
}


