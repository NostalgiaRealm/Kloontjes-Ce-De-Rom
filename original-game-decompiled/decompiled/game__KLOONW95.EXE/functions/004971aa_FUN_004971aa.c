
/* ==== FUN_004971aa @ 004971aa ==== 
 * signature: undefined __stdcall FUN_004971aa(short param_1, short param_2, char param_3, double * param_4)
 * body: 004971aa-004971f6
 */

void FUN_004971aa(short param_1,short param_2,char param_3,double *param_4)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  if (param_3 == '\0') {
    iVar1 = FUN_00401f60(param_1,(int)param_2);
    fVar2 = FUN_004f3182(iVar1);
    *param_4 = (double)fVar2;
  }
  else {
    lVar3 = FUN_004f3195();
    FUN_00401fb1(param_1,(int)param_2,(uint)lVar3);
  }
  return;
}


