
/* ==== FUN_15d8_5200 @ 15d8:5200 ==== 
 * signature: undefined __stdcall16far FUN_15d8_5200(long * param_1, long * param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15d8:5200-15d8:523b
 */

void __stdcall16far
FUN_15d8_5200(long *param_1,long *param_2,undefined2 param_3,undefined4 *param_4,undefined2 param_5)

{
  *param_2 = *(long *)((int)*param_4 + 0x1a);
  *param_1 = *(long *)((int)*param_4 + 0x1e) - *param_2;
  return;
}


