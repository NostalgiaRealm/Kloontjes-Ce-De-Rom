
/* ==== thunk_FUN_10016130 @ 10001591 ==== 
 * signature: undefined __stdcall thunk_FUN_10016130(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, short * param_7, byte param_8, short param_9)
 * body: 10001591-10001595
 * thunk to: FUN_10016130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_10016130(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                       double param_6,short *param_7,byte param_8,short param_9)

{
  float fVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  float fStack_c;
  
  if (0 < param_9) {
    do {
      sVar3 = 1;
      sVar4 = (short)DAT_1003dfe0 + -1;
      if (1 < DAT_1003dfe0) {
        do {
          if (*param_3 < *(float *)(&DAT_1003dff0 + sVar3 * 4)) {
            sVar4 = sVar3 + -1;
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_1003dfe0);
      }
      fVar1 = *param_3;
      iVar2 = sVar4 * 4;
      param_3 = param_3 + 1;
      param_9 = param_9 + -1;
      fVar1 = (fVar1 - *(float *)(&DAT_1003dff0 + iVar2)) * *(float *)(&DAT_1003e030 + iVar2) +
              *(float *)(&DAT_1003e010 + iVar2);
      if (param_9 == 0) goto code_r0x100161af;
      *param_1 = fVar1;
      param_1 = param_1 + 1;
    } while( true );
  }
LAB_100161b2:
  fStack_c = 0.0;
  if ((param_8 & 2) != 0) {
    if (*param_7 == 2) {
      fStack_c = (*param_4 - param_4[1]) * _DAT_10086528;
      fVar1 = _DAT_1008652c * _DAT_1008651c;
      if (fVar1 < fStack_c) {
        fStack_c = fVar1;
      }
      if (-fVar1 <= fStack_c) goto LAB_10016280;
    }
    else {
      fStack_c = (float)(((float10)param_5 - (float10)param_6) * (float10)_DAT_10086524);
      fVar1 = _DAT_1008652c * _DAT_1008651c;
      if (fVar1 < fStack_c) {
        fStack_c = fVar1;
      }
      if (-fVar1 <= fStack_c) goto LAB_10016280;
    }
    fStack_c = -(_DAT_1008652c * _DAT_1008651c);
  }
LAB_10016280:
  param_2[1] = -fStack_c;
  *param_2 = fStack_c;
  return;
code_r0x100161af:
  *param_1 = fVar1;
  goto LAB_100161b2;
}


