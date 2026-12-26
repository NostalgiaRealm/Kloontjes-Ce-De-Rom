
/* ==== FUN_10013560 @ 10013560 ==== 
 * signature: undefined4 __stdcall FUN_10013560(void)
 * body: 10013560-1001360b
 */

undefined4 FUN_10013560(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1001a724 == 0) {
    PTR_PTR_1001b5dc = (undefined *)&PTR_DAT_1001b530;
    FUN_10013990(DAT_1001aa28);
    _free(DAT_1001aa28);
    DAT_1001aa28 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_10013990(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1001b5dc = (undefined *)_Memory;
  FUN_10013990(DAT_1001aa28);
  _free(DAT_1001aa28);
  DAT_1001aa28 = _Memory;
  return 0;
}


