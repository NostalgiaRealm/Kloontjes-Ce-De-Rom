
/* ==== FUN_10014330 @ 10014330 ==== 
 * signature: undefined4 __stdcall FUN_10014330(void)
 * body: 10014330-100143db
 */

undefined4 FUN_10014330(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1001a6f4 == 0) {
    PTR_PTR_1001b2fc = (undefined *)&PTR_DAT_1001b250;
    FUN_10014760(DAT_1001aa10);
    _free(DAT_1001aa10);
    DAT_1001aa10 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_10014760(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1001b2fc = (undefined *)_Memory;
  FUN_10014760(DAT_1001aa10);
  _free(DAT_1001aa10);
  DAT_1001aa10 = _Memory;
  return 0;
}


