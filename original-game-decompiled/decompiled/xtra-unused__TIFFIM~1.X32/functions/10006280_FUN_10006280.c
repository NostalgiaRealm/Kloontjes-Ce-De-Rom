
/* ==== FUN_10006280 @ 10006280 ==== 
 * signature: undefined4 __stdcall FUN_10006280(int param_1, undefined4 * param_2)
 * body: 10006280-1000629f
 */

undefined4 FUN_10006280(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  return 0;
}


