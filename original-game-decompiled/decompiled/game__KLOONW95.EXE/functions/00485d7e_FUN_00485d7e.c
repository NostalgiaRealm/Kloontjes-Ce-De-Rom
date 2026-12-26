
/* ==== FUN_00485d7e @ 00485d7e ==== 
 * signature: int * __stdcall FUN_00485d7e(int * param_1)
 * body: 00485d7e-00485d9a
 */

int * FUN_00485d7e(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 6) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)*piVar1 >> 8),1),
     (undefined **)**(int **)*piVar1 != &PTR_FUN_005293d0)) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


