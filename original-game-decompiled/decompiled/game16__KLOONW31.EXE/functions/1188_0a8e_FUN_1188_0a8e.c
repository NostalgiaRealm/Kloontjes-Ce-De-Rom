
/* ==== FUN_1188_0a8e @ 1188:0a8e ==== 
 * signature: undefined __stdcall16far FUN_1188_0a8e(long * param_1, undefined2 param_2, long * param_3)
 * body: 1188:0a8e-1188:0ae2
 */

void __stdcall16far FUN_1188_0a8e(long *param_1,undefined2 param_2,long *param_3)

{
  if (*param_1 != 0) {
    FUN_11a0_03b2(*param_1);
    *param_1 = 0;
  }
  if (*param_3 != 0) {
    FUN_1198_055a((undefined2 *)(undefined2 *)*param_3,(int)((ulong)*param_3 >> 0x10));
    *param_3 = 0;
  }
  return;
}


