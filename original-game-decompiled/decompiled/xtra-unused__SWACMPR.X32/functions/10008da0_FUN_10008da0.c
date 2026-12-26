
/* ==== FUN_10008da0 @ 10008da0 ==== 
 * signature: float10 __stdcall FUN_10008da0(int param_1, int param_2, int param_3, short param_4, double param_5, double param_6)
 * body: 10008da0-10008ecf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_10008da0(int param_1,int param_2,int param_3,short param_4,double param_5,double param_6
                    )

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  
  fVar1 = *(float *)(param_3 + param_2 * 4) - *(float *)(param_3 + param_1 * 4);
  if (0.0 <= fVar1) {
    param_5 = param_6;
  }
  fVar1 = fVar1 * (float)param_5;
  if ((param_4 != 0) && (0x80000000 < (uint)fVar1)) {
    return (float10)0.0;
  }
  if (((int)fVar1 < 0x3f000000) || (2.5 < fVar1)) {
    local_c = 0.0;
  }
  else {
    local_c = ((fVar1 - 0.5) - 2.0) * (fVar1 - 0.5) * 8.0;
  }
  fVar1 = fVar1 + 0.474;
  fVar1 = _DAT_10025190 * fVar1 + 15.811 + SQRT(fVar1 * fVar1 + 1.0) * -17.5;
  if (-100.0 < fVar1) {
    fVar2 = (float10)log2((float10)10.0);
    fVar2 = (float10)1.4426950408889634 *
            ((float10)local_c + (float10)fVar1) * (float10)0.6931471805599453 * fVar2 * (float10)0.1
    ;
    fVar3 = ROUND(fVar2);
    fVar2 = (float10)f2xm1(fVar2 - fVar3);
    fVar2 = (float10)fscale((float10)1 + fVar2,fVar3);
    return (float10)(float)fVar2;
  }
  return (float10)0.0;
}


