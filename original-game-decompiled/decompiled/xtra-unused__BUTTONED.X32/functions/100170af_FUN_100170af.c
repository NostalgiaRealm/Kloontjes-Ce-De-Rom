
/* ==== FUN_100170af @ 100170af ==== 
 * signature: undefined __stdcall FUN_100170af(LONG * param_1)
 * body: 100170af-100170d3
 */

void FUN_100170af(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_10024928) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_10017017(param_1);
    }
  }
  return;
}


