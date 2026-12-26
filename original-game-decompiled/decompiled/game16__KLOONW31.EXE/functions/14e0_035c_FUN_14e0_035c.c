
/* ==== FUN_14e0_035c @ 14e0:035c ==== 
 * signature: undefined __stdcall16far FUN_14e0_035c(undefined4 * param_1, undefined2 param_2, long param_3)
 * body: 14e0:035c-14e0:0384
 */

void __stdcall16far FUN_14e0_035c(undefined4 *param_1,undefined2 param_2,long param_3)

{
  if (param_3 != 0) {
    *param_1 = 8;
    param_1[1] = (long)(int)param_3;
  }
  return;
}


