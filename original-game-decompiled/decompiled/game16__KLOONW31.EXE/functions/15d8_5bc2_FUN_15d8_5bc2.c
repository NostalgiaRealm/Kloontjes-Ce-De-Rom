
/* ==== FUN_15d8_5bc2 @ 15d8:5bc2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_5bc2(undefined2 * param_1, int param_2)
 * body: 15d8:5bc2-15d8:5bdc;15d8:5bde-15d8:5be4
 */

undefined4 __stdcall16far FUN_15d8_5bc2(undefined2 *param_1,int param_2)

{
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    return CONCAT22(param_1[1],*param_1);
  }
  return 0;
}


