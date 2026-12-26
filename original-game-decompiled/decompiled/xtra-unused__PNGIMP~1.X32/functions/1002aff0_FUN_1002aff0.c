
/* ==== FUN_1002aff0 @ 1002aff0 ==== 
 * signature: undefined4 __stdcall FUN_1002aff0(void)
 * body: 1002aff0-1002b09b
 */

undefined4 FUN_1002aff0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1003204c == 0) {
    PTR_PTR_10032d9c = (undefined *)&PTR_DAT_10032cf0;
    FUN_1002b420(DAT_100324ac);
    _free(DAT_100324ac);
    DAT_100324ac = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_1002b420(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_10032d9c = (undefined *)_Memory;
  FUN_1002b420(DAT_100324ac);
  _free(DAT_100324ac);
  DAT_100324ac = _Memory;
  return 0;
}


