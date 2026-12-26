
/* ==== FUN_15c0_81ba @ 15c0:81ba ==== 
 * signature: undefined __stdcall16far FUN_15c0_81ba(long * param_1, undefined2 param_2)
 * body: 15c0:81ba-15c0:81ed
 */

void __stdcall16far FUN_15c0_81ba(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0) {
    FUN_15c0_8198(param_1,param_2);
    FUN_1138_005a((int)*param_1,(int)((ulong)*param_1 >> 0x10));
    *param_1 = 0;
  }
  return;
}


