
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
 * body: 10001000-10001041
 */

undefined4 * __fastcall FUN_10001000(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1000e000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x7c] = 30000;
  param_1[0x7d] = 30000;
  param_1[0x7a] = 0;
  *(undefined4 *)((int)param_1 + 0x26) = 0;
  param_1[0x75] = 0xffffffff;
  param_1[0x70] = 0xffffffff;
  param_1[0x7b] = 0;
  return param_1;
}


