
/* ==== FUN_1090_02fa @ 1090:02fa ==== 
 * signature: undefined2 __stdcall16far FUN_1090_02fa(long * param_1)
 * body: 1090:02fa-1090:032c;1090:032e-1090:0336
 */

undefined2 __stdcall16far FUN_1090_02fa(long *param_1)

{
  long *plVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  if ((plVar1[1] == 0) && (plVar1[2] == 0)) {
    if (*param_1 != 0) {
      uVar2 = FUN_15d0_1106((int)*param_1,(int)((ulong)*param_1 >> 0x10));
      return uVar2;
    }
    return 0;
  }
  return (int)plVar1[9];
}


