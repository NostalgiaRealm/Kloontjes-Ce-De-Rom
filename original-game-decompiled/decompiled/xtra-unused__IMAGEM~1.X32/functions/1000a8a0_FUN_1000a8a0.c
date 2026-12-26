
/* ==== FUN_1000a8a0 @ 1000a8a0 ==== 
 * signature: undefined4 __stdcall FUN_1000a8a0(void)
 * body: 1000a8a0-1000a94b
 */

undefined4 FUN_1000a8a0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_100109f4 == 0) {
    PTR_PTR_100118bc = (undefined *)&PTR_DAT_10011810;
    FUN_1000acd0(DAT_10010d08);
    _free(DAT_10010d08);
    DAT_10010d08 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_1000acd0(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_100118bc = (undefined *)_Memory;
  FUN_1000acd0(DAT_10010d08);
  _free(DAT_10010d08);
  DAT_10010d08 = _Memory;
  return 0;
}


