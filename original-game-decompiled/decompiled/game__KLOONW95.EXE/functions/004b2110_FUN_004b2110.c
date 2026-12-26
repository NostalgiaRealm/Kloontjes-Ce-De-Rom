
/* ==== FUN_004b2110 @ 004b2110 ==== 
 * signature: undefined __stdcall FUN_004b2110(int * param_1)
 * body: 004b2110-004b212a
 */

void FUN_004b2110(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = 0;
  return;
}


