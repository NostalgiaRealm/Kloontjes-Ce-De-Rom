
/* ==== FUN_1002f240 @ 1002f240 ==== 
 * signature: undefined __stdcall FUN_1002f240(int param_1, int param_2, int * param_3, int * param_4, int * param_5, float * param_6, float * param_7, float * param_8)
 * body: 1002f240-1002f343
 */

void FUN_1002f240(int param_1,int param_2,int *param_3,int *param_4,int *param_5,float *param_6,
                 float *param_7,float *param_8)

{
  int iVar1;
  
  if (param_1 <= *param_3) {
    *param_3 = param_1;
    *param_4 = 0;
    *param_5 = 0;
  }
  if (param_1 <= *param_4) {
    *param_4 = param_1;
    *param_3 = 0;
    *param_5 = 0;
  }
  if (param_1 < *param_4 + *param_3) {
    *param_4 = param_1 - *param_3;
  }
  iVar1 = (param_1 - *param_4) - *param_3;
  *param_5 = iVar1;
  if ((*param_3 == 0 && iVar1 == 0) && *param_4 == 0) {
    *param_8 = 0.0;
  }
  else {
    *param_8 = (float)param_2 / ((float)(*param_4 + *param_3) / 2.0 + (float)iVar1);
  }
  if (*param_4 == 0) {
    *param_7 = 0.0;
  }
  else {
    *param_7 = *param_8 / (float)*param_4;
  }
  if (*param_3 == 0) {
    *param_6 = 0.0;
    return;
  }
  *param_6 = *param_8 / (float)*param_3;
  return;
}


