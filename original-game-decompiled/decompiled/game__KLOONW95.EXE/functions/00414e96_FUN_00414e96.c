
/* ==== FUN_00414e96 @ 00414e96 ==== 
 * signature: bool __stdcall FUN_00414e96(int * param_1, int param_2)
 * body: 00414e96-00414ed2
 */

bool FUN_00414e96(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0041502c(param_1,param_2 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_00502f5f(*(uint **)(*piVar1 + 0x14));
    *(int *)(*piVar1 + 0x14) = param_2;
  }
  return piVar1 != (int *)0x0 || param_2 == 0;
}


