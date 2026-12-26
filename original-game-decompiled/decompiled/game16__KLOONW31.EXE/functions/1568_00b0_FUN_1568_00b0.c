
/* ==== FUN_1568_00b0 @ 1568:00b0 ==== 
 * signature: undefined2 __stdcall16far FUN_1568_00b0(undefined4 * param_1)
 * body: 1568:00b0-1568:00e1
 */

undefined2 __stdcall16far FUN_1568_00b0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_1628_2526 = *(undefined2 *)*param_1;
    DAT_1628_2c00 = *(undefined2 *)((int)*param_1 + 2);
  }
  return 2;
}


