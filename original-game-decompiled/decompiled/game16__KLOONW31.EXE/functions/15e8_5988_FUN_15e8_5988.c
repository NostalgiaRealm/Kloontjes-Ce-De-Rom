
/* ==== FUN_15e8_5988 @ 15e8:5988 ==== 
 * signature: undefined1 __stdcall16far FUN_15e8_5988(long * param_1)
 * body: 15e8:5988-15e8:59b4;15e8:59b6-15e8:59bb
 */

undefined1 __stdcall16far FUN_15e8_5988(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x3c)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x9e)))) {
    return 0;
  }
  return 1;
}


