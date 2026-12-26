
/* ==== FUN_14e8_0120 @ 14e8:0120 ==== 
 * signature: undefined __stdcall16far FUN_14e8_0120(long * param_1)
 * body: 14e8:0120-14e8:0140
 */

void __stdcall16far FUN_14e8_0120(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  plVar1[2] = plVar1[2] + (plVar1[4] - *param_1);
  plVar1[4] = *param_1;
  return;
}


