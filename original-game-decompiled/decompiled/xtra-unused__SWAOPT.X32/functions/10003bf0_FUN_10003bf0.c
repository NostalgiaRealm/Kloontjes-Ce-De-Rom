
/* ==== FUN_10003bf0 @ 10003bf0 ==== 
 * signature: undefined4 * __fastcall FUN_10003bf0(undefined4 * param_1)
 * body: 10003bf0-10003c2e
 */

undefined4 * __fastcall FUN_10003bf0(undefined4 *param_1)

{
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *param_1 = &PTR_FUN_10014030;
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (DAT_10018154 != '\0') {
    FUN_10004310();
    return param_1;
  }
  DAT_10018154 = 1;
  return param_1;
}


