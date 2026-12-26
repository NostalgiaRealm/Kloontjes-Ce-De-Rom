
/* ==== FUN_00475a8f @ 00475a8f ==== 
 * signature: int * __stdcall FUN_00475a8f(int * param_1, int param_2, size_t param_3)
 * body: 00475a8f-00475ad5
 */

int * FUN_00475a8f(int *param_1,int param_2,size_t param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00502f4f(param_3 + 1,1);
  if (piVar1 == (int *)0x0) {
    FUN_004816f0(3);
  }
  else {
    if (0 < (int)param_3) {
      FID_conflict__memcpy((void *)*piVar1,(void *)(*param_1 + param_2),param_3);
    }
    *(undefined1 *)(*piVar1 + param_3) = 0;
  }
  return piVar1;
}


