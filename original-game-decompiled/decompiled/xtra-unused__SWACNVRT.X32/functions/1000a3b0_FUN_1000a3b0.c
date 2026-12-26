
/* ==== FUN_1000a3b0 @ 1000a3b0 ==== 
 * signature: undefined4 __stdcall FUN_1000a3b0(float * param_1, double param_2, float * param_3, short * param_4, short param_5)
 * body: 1000a3b0-1000a426
 */

undefined4 FUN_1000a3b0(float *param_1,double param_2,float *param_3,short *param_4,short param_5)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  float local_4;
  
  sVar2 = 1;
  if (0 < param_5) {
    do {
      sVar3 = *param_4;
      param_4 = param_4 + 1;
      local_4 = 0.0;
      if (sVar3 != 0) {
        local_4 = 0.0;
        do {
          sVar3 = sVar3 + -1;
          local_4 = local_4 + *param_1;
          param_1 = param_1 + 1;
        } while (sVar3 != 0);
      }
      *param_3 = local_4 * (float)param_2;
      bVar1 = sVar2 < param_5;
      param_3 = param_3 + 1;
      sVar2 = sVar2 + 1;
    } while (bVar1);
  }
  return 1;
}


