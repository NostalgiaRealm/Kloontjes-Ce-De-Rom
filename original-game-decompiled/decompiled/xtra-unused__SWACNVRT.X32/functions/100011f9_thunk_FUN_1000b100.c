
/* ==== thunk_FUN_1000b100 @ 100011f9 ==== 
 * signature: undefined __stdcall thunk_FUN_1000b100(float * param_1, float * param_2, short param_3, float * param_4, float * param_5, short * param_6, short param_7)
 * body: 100011f9-100011fd
 * thunk to: FUN_1000b100
 */

void thunk_FUN_1000b100(float *param_1,float *param_2,short param_3,float *param_4,float *param_5,
                       short *param_6,short param_7)

{
  float fVar1;
  float fVar2;
  short sVar3;
  float fStack_10;
  float fStack_c;
  short sStack_8;
  
  if (0 < param_7) {
    sStack_8 = param_7;
    do {
      sVar3 = *param_6;
      param_6 = param_6 + 1;
      if (sVar3 < 1) {
        FUN_10024e35((int *)&DAT_1008ca48,s_error_in_cal_erg_ms__cbw___0_10084880);
      }
      fStack_c = 0.0;
      fStack_10 = 0.0;
      if (0 < sVar3) {
        fStack_10 = 0.0;
        fStack_c = 0.0;
        do {
          fStack_c = (*param_2 + *param_1) * (*param_2 + *param_1) + fStack_c;
          fVar1 = *param_1;
          fVar2 = *param_2;
          param_1 = (float *)((int)param_1 + ((int)param_3 & 0xfffffffcU));
          param_2 = (float *)((int)param_2 + ((int)param_3 & 0xfffffffcU));
          sVar3 = sVar3 + -1;
          fStack_10 = (fVar1 - fVar2) * (fVar1 - fVar2) + fStack_10;
        } while (sVar3 != 0);
      }
      *param_4 = fStack_c * 0.5;
      *param_5 = fStack_10 * 0.5;
      sStack_8 = sStack_8 + -1;
      param_4 = param_4 + 1;
      param_5 = param_5 + 1;
    } while (sStack_8 != 0);
  }
  return;
}


