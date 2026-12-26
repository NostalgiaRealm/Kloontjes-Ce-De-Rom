
/* ==== FUN_10009ac0 @ 10009ac0 ==== 
 * signature: undefined __fastcall FUN_10009ac0(undefined4 param_1)
 * body: 10009ac0-10009b11
 */

void __fastcall FUN_10009ac0(undefined4 param_1)

{
  FUN_1000bd80(param_1);
  FUN_1000bcf0();
  if (DAT_10025324 == 1) {
    DAT_10025320 = DAT_10025320 | 0x400;
  }
  if (DAT_10025324 == 2) {
    DAT_10025320 = DAT_10025320 | 0x80;
  }
  if (DAT_10025328 != 0) {
    DAT_10025320 = DAT_10025320 | 8;
  }
  if (DAT_10065e70 != 0) {
    DAT_10025320 = DAT_10025320 | 0x10;
  }
  return;
}


