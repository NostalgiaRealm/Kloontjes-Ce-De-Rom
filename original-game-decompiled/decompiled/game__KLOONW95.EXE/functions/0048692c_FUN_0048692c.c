
/* ==== FUN_0048692c @ 0048692c ==== 
 * signature: undefined4 __stdcall FUN_0048692c(undefined4 param_1, uint * param_2)
 * body: 0048692c-0048695b
 */

undefined4 FUN_0048692c(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*param_2 + 8);
  piVar2 = (int *)(*piVar1 + 0x1a);
  if ((uint *)*piVar2 == param_2) {
    *piVar2 = 0;
  }
  piVar1 = (int *)(*piVar1 + 0x28);
  *piVar1 = *piVar1 + -1;
  FUN_004864d4((int)param_2);
  FUN_00502f5f(param_2);
  return 0;
}


