
/* ==== FUN_10002f60 @ 10002f60 ==== 
 * signature: undefined __stdcall FUN_10002f60(float * param_1, float * param_2, float * param_3, float * param_4, double param_5, double param_6, short * param_7, byte param_8, short param_9)
 * body: 10002f60-100030cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002f60(float *param_1,float *param_2,float *param_3,float *param_4,double param_5,
                 double param_6,short *param_7,byte param_8,short param_9)

{
  float fVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  float local_c;
  
  if (0 < param_9) {
    do {
      sVar3 = 1;
      sVar4 = (short)DAT_10076d3c + -1;
      if (1 < DAT_10076d3c) {
        do {
          if (*param_3 < *(float *)(&DAT_10076d90 + sVar3 * 4)) {
            sVar4 = sVar3 + -1;
            break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < DAT_10076d3c);
      }
      fVar1 = *param_3;
      iVar2 = sVar4 * 4;
      param_3 = param_3 + 1;
      param_9 = param_9 + -1;
      fVar1 = (fVar1 - *(float *)(&DAT_10076d90 + iVar2)) * *(float *)(&DAT_10076d50 + iVar2) +
              *(float *)(&DAT_10076d70 + iVar2);
      if (param_9 == 0) goto code_r0x10002fdf;
      *param_1 = fVar1;
      param_1 = param_1 + 1;
    } while( true );
  }
LAB_10002fe2:
  local_c = 0.0;
  if ((param_8 & 2) != 0) {
    if (*param_7 == 2) {
      local_c = (*param_4 - param_4[1]) * _DAT_100221d4;
      fVar1 = _DAT_100221d8 * _DAT_100221c8;
      if (fVar1 < local_c) {
        local_c = fVar1;
      }
      if (-fVar1 <= local_c) goto LAB_100030b0;
    }
    else {
      local_c = (float)(((float10)param_5 - (float10)param_6) * (float10)_DAT_100221d0);
      fVar1 = _DAT_100221d8 * _DAT_100221c8;
      if (fVar1 < local_c) {
        local_c = fVar1;
      }
      if (-fVar1 <= local_c) goto LAB_100030b0;
    }
    local_c = -(_DAT_100221d8 * _DAT_100221c8);
  }
LAB_100030b0:
  param_2[1] = -local_c;
  *param_2 = local_c;
  return;
code_r0x10002fdf:
  *param_1 = fVar1;
  goto LAB_10002fe2;
}


