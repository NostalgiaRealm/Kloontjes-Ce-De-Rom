
/* ==== FUN_1002b9d0 @ 1002b9d0 ==== 
 * signature: undefined4 __stdcall FUN_1002b9d0(void)
 * body: 1002b9d0-1002babe
 */

undefined4 FUN_1002b9d0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_10032044 == 0) {
    PTR_DAT_10032db0 = *(undefined **)PTR_PTR_10032de0;
    PTR_DAT_10032db4 = *(undefined **)(PTR_PTR_10032de0 + 4);
    PTR_DAT_10032db8 = *(undefined **)(PTR_PTR_10032de0 + 8);
    PTR_PTR_10032de0 = (undefined *)&PTR_DAT_10032db0;
    FUN_1002bc60((int)DAT_100324bc);
    _free(DAT_100324bc);
    DAT_100324bc = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_1002bac0((int)_Memory);
  if (uVar1 != 0) {
    FUN_1002bc60((int)_Memory);
    _free(_Memory);
    return 1;
  }
  *_Memory = *(undefined4 *)PTR_PTR_10032de0;
  _Memory[1] = *(undefined4 *)(PTR_PTR_10032de0 + 4);
  _Memory[2] = *(undefined4 *)(PTR_PTR_10032de0 + 8);
  PTR_PTR_10032de0 = (undefined *)_Memory;
  FUN_1002bc60((int)DAT_100324bc);
  _free(DAT_100324bc);
  DAT_100324bc = _Memory;
  return 0;
}


