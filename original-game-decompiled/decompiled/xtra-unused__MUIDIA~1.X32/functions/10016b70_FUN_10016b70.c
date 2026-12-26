
/* ==== FUN_10016b70 @ 10016b70 ==== 
 * signature: undefined4 * __fastcall FUN_10016b70(undefined4 * param_1)
 * body: 10016b70-10016bae
 */

undefined4 * __fastcall FUN_10016b70(undefined4 *param_1)

{
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *param_1 = &PTR_FUN_100207a0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (DAT_1002b188 != '\0') {
    FUN_10017290();
    return param_1;
  }
  DAT_1002b188 = 1;
  return param_1;
}


