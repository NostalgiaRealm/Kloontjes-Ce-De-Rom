
/* ==== FUN_15f8_d8f6 @ 15f8:d8f6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_d8f6(long * param_1, undefined2 param_2)
 * body: 15f8:d8f6-15f8:d91f
 */

void __stdcall16far FUN_15f8_d8f6(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0) {
    FUN_15f8_d8aa((long *)(long *)*param_1,(int)((ulong)*param_1 >> 0x10));
  }
  *param_1 = 0;
  return;
}


