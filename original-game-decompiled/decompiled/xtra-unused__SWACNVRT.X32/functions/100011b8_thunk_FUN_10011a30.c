
/* ==== thunk_FUN_10011a30 @ 100011b8 ==== 
 * signature: undefined __fastcall thunk_FUN_10011a30(undefined4 param_1)
 * body: 100011b8-100011bc
 * thunk to: FUN_10011a30
 */

void __fastcall thunk_FUN_10011a30(undefined4 param_1)

{
  thunk_FUN_1000e510(param_1);
  thunk_FUN_1000e460();
  if (DAT_1008593c == 1) {
    DAT_10085938 = DAT_10085938 | 0x400;
  }
  if (DAT_1008593c == 2) {
    DAT_10085938 = DAT_10085938 | 0x80;
  }
  if (DAT_10085940 != 0) {
    DAT_10085938 = DAT_10085938 | 8;
  }
  if (DAT_1003e0f4 != 0) {
    DAT_10085938 = DAT_10085938 | 0x10;
  }
  return;
}


