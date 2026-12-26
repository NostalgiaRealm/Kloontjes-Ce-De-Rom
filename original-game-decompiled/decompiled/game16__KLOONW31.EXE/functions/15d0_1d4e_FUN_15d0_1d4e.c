
/* ==== FUN_15d0_1d4e @ 15d0:1d4e ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_1d4e(undefined2 * param_1, int param_2)
 * body: 15d0:1d4e-15d0:1d68;15d0:1d6a-15d0:1d70
 */

undefined4 __stdcall16far FUN_15d0_1d4e(undefined2 *param_1,int param_2)

{
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    return CONCAT22(param_1[1],*param_1);
  }
  return 0;
}


