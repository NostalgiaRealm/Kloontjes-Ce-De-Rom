
/* ==== FUN_10004bf0 @ 10004bf0 ==== 
 * signature: undefined4 __fastcall FUN_10004bf0(undefined4 * param_1)
 * body: 10004bf0-10004c3b
 */

undefined4 __fastcall FUN_10004bf0(undefined4 *param_1)

{
  if ((param_1[3] != 0) && (param_1[4] != 0)) {
    FUN_1000eb7e((int *)*param_1,param_1[1]);
    if (DAT_1002f030 != 0) {
      FUN_1000f52a((void *)*param_1);
      return 0x80040002;
    }
    FUN_1000f52a((void *)*param_1);
    return 0;
  }
  return 0x80040002;
}


