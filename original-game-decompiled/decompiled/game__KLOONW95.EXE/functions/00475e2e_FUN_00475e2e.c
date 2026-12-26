
/* ==== FUN_00475e2e @ 00475e2e ==== 
 * signature: undefined __stdcall FUN_00475e2e(int * param_1, int * param_2)
 * body: 00475e2e-00475e56
 */

void FUN_00475e2e(int *param_1,int *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0050fa40(*(uint *)*param_1,((uint *)*param_1)[1],*(uint *)*param_2,
                                ((uint *)*param_2)[1]);
  param_2 = SUB84((double)fVar1,0);
  FUN_00481f22(param_2,(int)((ulonglong)(double)fVar1 >> 0x20));
  return;
}


