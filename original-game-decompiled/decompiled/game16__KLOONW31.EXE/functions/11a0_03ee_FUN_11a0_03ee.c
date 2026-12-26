
/* ==== FUN_11a0_03ee @ 11a0:03ee ==== 
 * signature: undefined __stdcall16far FUN_11a0_03ee(undefined4 * param_1)
 * body: 11a0:03ee-11a0:040b
 */

void __stdcall16far FUN_11a0_03ee(undefined4 *param_1)

{
  long *plVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    plVar1 = (long *)((int)*param_1 + 4);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


