
/* ==== FUN_1000f173 @ 1000f173 ==== 
 * signature: undefined __stdcall FUN_1000f173(LONG * param_1)
 * body: 1000f173-1000f197
 */

void FUN_1000f173(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_100198d0) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_1000adf8(param_1);
    }
  }
  return;
}


