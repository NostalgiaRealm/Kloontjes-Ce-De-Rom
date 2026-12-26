
/* ==== FUN_1000fea0 @ 1000fea0 ==== 
 * signature: undefined __stdcall FUN_1000fea0(undefined4 * param_1, int param_2, float * param_3, float * param_4, int * param_5)
 * body: 1000fea0-1000feeb
 */

void FUN_1000fea0(undefined4 *param_1,int param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  
  *param_5 = 0;
  if (0 < param_2) {
    do {
      fVar1 = *param_4;
      fVar2 = *param_3;
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      if (fVar2 < fVar1) {
        *param_5 = *param_5 + 1;
      }
      *param_1 = 0x3f666666;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


