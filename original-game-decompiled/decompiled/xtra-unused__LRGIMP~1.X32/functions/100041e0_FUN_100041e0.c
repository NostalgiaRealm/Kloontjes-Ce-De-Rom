
/* ==== FUN_100041e0 @ 100041e0 ==== 
 * signature: undefined4 __stdcall FUN_100041e0(int param_1, undefined4 * param_2)
 * body: 100041e0-100041ff
 */

undefined4 FUN_100041e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  return 0;
}


