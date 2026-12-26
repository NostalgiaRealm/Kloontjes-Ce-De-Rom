
/* ==== FUN_004b47e3 @ 004b47e3 ==== 
 * signature: undefined __stdcall FUN_004b47e3(int * param_1)
 * body: 004b47e3-004b47fe
 */

void FUN_004b47e3(int *param_1)

{
  int *piVar1;
  
  FUN_004b490a(param_1);
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


