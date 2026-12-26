
/* ==== FUN_1320_07ea @ 1320:07ea ==== 
 * signature: bool __stdcall16far FUN_1320_07ea(uint param_1)
 * body: 1320:07ea-1320:081d
 */

bool __stdcall16far FUN_1320_07ea(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_1628_0ba2) {
    return (bool)('\x01' - ((*(byte *)((int)DAT_1628_0b9e + uVar1 * 8 + 6) & 2) == 0));
  }
  return false;
}


