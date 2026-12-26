
/* ==== FUN_15d8_5bea @ 15d8:5bea ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_5bea(undefined4 * param_1, undefined4 param_2)
 * body: 15d8:5bea-15d8:5c1e
 */

undefined4 __stdcall16far FUN_15d8_5bea(undefined4 *param_1,undefined4 param_2)

{
  if (*(long *)((int)param_2 + 4) != 0) {
    *param_1 = 0;
    return 1;
  }
  *param_1 = 0x80040bc1;
  return 0;
}


