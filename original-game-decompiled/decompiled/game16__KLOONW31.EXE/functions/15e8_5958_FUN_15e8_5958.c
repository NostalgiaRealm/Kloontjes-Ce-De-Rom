
/* ==== FUN_15e8_5958 @ 15e8:5958 ==== 
 * signature: undefined1 __stdcall16far FUN_15e8_5958(long * param_1)
 * body: 15e8:5958-15e8:5987
 */

undefined1 __stdcall16far FUN_15e8_5958(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((*param_1 != 8) || (((long *)param_1)[1] != 0x2e)) &&
     ((*param_1 != 8 || (((long *)param_1)[1] != 0x3c)))) {
    return 0;
  }
  return 1;
}


