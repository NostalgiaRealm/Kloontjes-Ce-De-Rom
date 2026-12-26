
/* ==== FUN_100094a0 @ 100094a0 ==== 
 * signature: undefined4 __stdcall FUN_100094a0(void)
 * body: 100094a0-1000954b
 */

undefined4 FUN_100094a0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1000f2b4 == 0) {
    PTR_PTR_1000febc = (undefined *)&PTR_DAT_1000fe10;
    FUN_100098d0(DAT_1000f5d0);
    _free(DAT_1000f5d0);
    DAT_1000f5d0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_100098d0(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1000febc = (undefined *)_Memory;
  FUN_100098d0(DAT_1000f5d0);
  _free(DAT_1000f5d0);
  DAT_1000f5d0 = _Memory;
  return 0;
}


