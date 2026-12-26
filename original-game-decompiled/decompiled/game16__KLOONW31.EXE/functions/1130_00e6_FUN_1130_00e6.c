
/* ==== FUN_1130_00e6 @ 1130:00e6 ==== 
 * signature: undefined __stdcall16far FUN_1130_00e6(long * param_1, undefined2 param_2)
 * body: 1130:00e6-1130:012c
 */

void __stdcall16far FUN_1130_00e6(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0) {
    *(long *)((int)*param_1 + 4) = param_1[1];
  }
  if (param_1[1] != 0) {
    *(long *)param_1[1] = *param_1;
    return;
  }
  DAT_1628_00f4 = *param_1;
  return;
}


