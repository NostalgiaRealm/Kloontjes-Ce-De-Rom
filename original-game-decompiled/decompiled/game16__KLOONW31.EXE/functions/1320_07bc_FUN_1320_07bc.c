
/* ==== FUN_1320_07bc @ 1320:07bc ==== 
 * signature: undefined2 __stdcall16far FUN_1320_07bc(uint param_1)
 * body: 1320:07bc-1320:07e0;1320:07e2-1320:07e8
 */

undefined2 __stdcall16far FUN_1320_07bc(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_1628_0ba2) {
    return *(undefined2 *)(uVar1 * 8 + (int)DAT_1628_0b9e);
  }
  return 0;
}


