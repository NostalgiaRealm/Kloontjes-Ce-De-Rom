
/* ==== thunk_FUN_10015cb0 @ 1000167c ==== 
 * signature: undefined __stdcall thunk_FUN_10015cb0(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, short * param_7, byte param_8, short param_9)
 * body: 1000167c-10001680
 * thunk to: FUN_10015cb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10015cb0(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                       double param_6,short *param_7,byte param_8,short param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  short sVar5;
  float *pfVar6;
  float fStack_c;
  
  sVar5 = 0;
  pfVar4 = param_1;
  pfVar6 = param_4;
  if (0 < param_9) {
    do {
      if (param_7[sVar5] == 2) {
        fVar1 = SQRT(*pfVar6) * _DAT_100864f4;
        fVar2 = *pfVar6 * _DAT_100864f8 + _DAT_100864fc;
      }
      else {
        fVar1 = SQRT(*param_3) * _DAT_100864e8;
        fVar2 = *param_3 * _DAT_100864ec + _DAT_100864f0;
      }
      *pfVar4 = fVar2 + fVar1;
      if (*pfVar4 < DAT_10086500) {
        *pfVar4 = DAT_10086500;
      }
      if (DAT_10086504 < *pfVar4) {
        *pfVar4 = DAT_10086504;
      }
      param_3 = param_3 + 1;
      pfVar6 = pfVar6 + 1;
      sVar5 = sVar5 + 1;
      pfVar4 = pfVar4 + 1;
    } while (sVar5 < param_9);
  }
  if (DAT_1008650c == 0) {
    sVar5 = 0;
    if (0 < param_9) {
      do {
        fStack_c = *param_1 - (_DAT_1008651c - _DAT_10086520);
        _DAT_1003e060 = fStack_c + _DAT_1003e060;
        if (fStack_c < DAT_10086514) {
          fStack_c = DAT_10086514;
        }
        if (DAT_100864d4 < fStack_c) {
          fStack_c = DAT_100864d4;
        }
        iVar3 = (int)sVar5;
        sVar5 = sVar5 + 1;
        (&DAT_1003dfd0)[iVar3] = (float)(&DAT_1003dfd0)[iVar3] - fStack_c;
        *param_1 = fStack_c;
        param_1 = param_1 + 1;
      } while (sVar5 < param_9);
    }
  }
  else {
    while (param_9 = param_9 + -1, -1 < param_9) {
      *param_1 = 0.0;
      param_1 = param_1 + 1;
    }
  }
  fStack_c = 0.0;
  if ((param_8 & 2) != 0) {
    if (*param_7 == 2) {
      fStack_c = (*param_4 - param_4[1]) * _DAT_10086528;
      fVar1 = _DAT_1008652c * _DAT_1008651c;
      if (fVar1 < fStack_c) {
        fStack_c = fVar1;
      }
      if (-fVar1 <= fStack_c) goto LAB_10015ed2;
    }
    else {
      fStack_c = (float)(((float10)param_5 - (float10)param_6) * (float10)_DAT_10086524);
      fVar1 = _DAT_1008652c * _DAT_1008651c;
      if (fVar1 < fStack_c) {
        fStack_c = fVar1;
      }
      if (-fVar1 <= fStack_c) goto LAB_10015ed2;
    }
    fStack_c = -(_DAT_1008652c * _DAT_1008651c);
  }
LAB_10015ed2:
  param_2[1] = -fStack_c;
  *param_2 = fStack_c;
  return;
}


