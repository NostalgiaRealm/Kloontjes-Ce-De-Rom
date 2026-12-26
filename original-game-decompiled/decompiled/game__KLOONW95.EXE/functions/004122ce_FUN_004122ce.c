
/* ==== FUN_004122ce @ 004122ce ==== 
 * signature: undefined __stdcall FUN_004122ce(int param_1)
 * body: 004122ce-004122ee
 */

void FUN_004122ce(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x13a) == 0) {
    piVar1 = FUN_004fba1e(0x1a,6,1);
    *(int *)(param_1 + 0x13a) = (int)piVar1;
  }
  return;
}


