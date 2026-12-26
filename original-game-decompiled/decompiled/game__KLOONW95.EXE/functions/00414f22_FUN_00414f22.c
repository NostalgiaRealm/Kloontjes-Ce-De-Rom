
/* ==== FUN_00414f22 @ 00414f22 ==== 
 * signature: bool __stdcall FUN_00414f22(int * param_1, int param_2)
 * body: 00414f22-00414f5f
 */

bool FUN_00414f22(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0041502c(param_1,param_2 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_004b2110((int *)(*piVar1 + 0x1c));
    *(int *)(*piVar1 + 0x1c) = param_2;
  }
  return piVar1 != (int *)0x0 || param_2 == 0;
}


