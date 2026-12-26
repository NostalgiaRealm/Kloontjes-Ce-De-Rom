
/* ==== FUN_004048e8 @ 004048e8 ==== 
 * signature: undefined __stdcall FUN_004048e8(int * param_1)
 * body: 004048e8-0040490f
 */

void FUN_004048e8(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004047ef(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00404653((int *)puVar1,(int)param_1,0);
    FUN_00503904(puVar1);
  }
  return;
}


