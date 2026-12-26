
/* ==== FUN_15c8_16a6 @ 15c8:16a6 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_16a6(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:16a6-15c8:16cb
 */

undefined2 __stdcall16far FUN_15c8_16a6(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((*(byte *)((int *)piVar1 + 6) & 4) == 0) {
    FUN_15c0_f160(0,0,piVar1);
  }
  return 0;
}


