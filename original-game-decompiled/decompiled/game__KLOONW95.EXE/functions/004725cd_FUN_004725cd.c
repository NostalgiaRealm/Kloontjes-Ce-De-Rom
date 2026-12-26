
/* ==== FUN_004725cd @ 004725cd ==== 
 * signature: short __stdcall FUN_004725cd(int * param_1, double * param_2)
 * body: 004725cd-00472608
 */

short FUN_004725cd(int *param_1,double *param_2)

{
  short sVar1;
  float10 fVar2;
  double local_c;
  
  sVar1 = FUN_0042651b(*param_1,&local_c,8);
  FUN_004724fb((undefined1 *)&local_c);
  fVar2 = FUN_00481ebc(&local_c);
  *param_2 = (double)fVar2;
  return sVar1;
}


