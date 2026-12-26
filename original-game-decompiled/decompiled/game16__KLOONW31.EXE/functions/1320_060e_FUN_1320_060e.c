
/* ==== FUN_1320_060e @ 1320:060e ==== 
 * signature: undefined4 __stdcall16far FUN_1320_060e(int param_1)
 * body: 1320:060e-1320:063a;1320:063c-1320:0643
 */

undefined4 __stdcall16far FUN_1320_060e(int param_1)

{
  undefined2 *puVar1;
  
  if ((-1 < param_1) && (param_1 < DAT_1628_0b90)) {
    puVar1 = (undefined2 *)(param_1 * 6 + (int)DAT_1628_0b92);
    return CONCAT22(puVar1[1],*puVar1);
  }
  return 0;
}


