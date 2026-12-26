
/* ==== FUN_10014460 @ 10014460 ==== 
 * signature: undefined4 __stdcall FUN_10014460(float * param_1, double param_2, float * param_3, short * param_4, short param_5)
 * body: 10014460-100144d6
 */

undefined4 FUN_10014460(float *param_1,double param_2,float *param_3,short *param_4,short param_5)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  float local_4;
  
  sVar3 = 1;
  if (0 < param_5) {
    do {
      sVar2 = *param_4;
      param_4 = param_4 + 1;
      local_4 = 0.0;
      if (sVar2 != 0) {
        local_4 = 0.0;
        do {
          sVar2 = sVar2 + -1;
          local_4 = local_4 + *param_1;
          param_1 = param_1 + 1;
        } while (sVar2 != 0);
      }
      *param_3 = local_4 * (float)param_2;
      bVar1 = sVar3 < param_5;
      sVar3 = sVar3 + 1;
      param_3 = param_3 + 1;
    } while (bVar1);
  }
  return 1;
}


