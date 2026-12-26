
/* ==== FUN_1068_013c @ 1068:013c ==== 
 * signature: undefined __stdcall16far FUN_1068_013c(undefined4 param_1, undefined4 * param_2)
 * body: 1068:013c-1068:0156
 */

void __stdcall16far FUN_1068_013c(long param_1,undefined4 *param_2)

{
  if (param_1 < 0x10000) {
    param_1 = CONCAT22(param_1._2_2_ + -1,(undefined2)param_1);
  }
  *param_2 = param_1;
  return;
}


