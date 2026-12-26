
/* ==== FUN_10003e60 @ 10003e60 ==== 
 * signature: undefined4 __stdcall FUN_10003e60(undefined4 param_1)
 * body: 10003e60-10003e80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10003e60(undefined4 param_1)

{
  if (DAT_1002d000 == 0) {
    _DAT_1002d004 = param_1;
  }
  DAT_1002d000 = DAT_1002d000 + 1;
  return 0xffffffff;
}


