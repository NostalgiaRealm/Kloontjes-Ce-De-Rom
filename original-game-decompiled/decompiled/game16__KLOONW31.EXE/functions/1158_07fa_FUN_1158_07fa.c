
/* ==== FUN_1158_07fa @ 1158:07fa ==== 
 * signature: undefined __stdcall16far FUN_1158_07fa(long * param_1, long * param_2, undefined2 param_3)
 * body: 1158:07fa-1158:0841
 */

void __stdcall16far FUN_1158_07fa(long *param_1,long *param_2,undefined2 param_3)

{
  if (*param_2 != 0) {
    FUN_1130_0c8e((long *)(long *)*param_2,(int)((ulong)*param_2 >> 0x10));
    *param_2 = 0;
  }
  if (*param_1 != 0) {
    FUN_1130_0c8e((long *)(long *)*param_1,(int)((ulong)*param_1 >> 0x10));
    *param_1 = 0;
  }
  return;
}


