
/* ==== thunk_FUN_1000a240 @ 100012cb ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000a240(float * param_1, float * param_2, double param_3, float * param_4, float * param_5, short * param_6, short param_7, short param_8, double param_9)
 * body: 100012cb-100012cf
 * thunk to: FUN_1000a240
 */

undefined4
thunk_FUN_1000a240(float *param_1,float *param_2,double param_3,float *param_4,float *param_5,
                  short *param_6,short param_7,short param_8,double param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  short *psVar5;
  float *pfVar6;
  int iVar7;
  float fStack_c;
  float fStack_8;
  int iStack_4;
  
  if (0 < param_8) {
    iStack_4 = (int)param_8;
    psVar5 = param_6;
    pfVar4 = param_4;
    pfVar6 = param_5;
    while( true ) {
      fStack_c = 0.0;
      fStack_8 = 0.0;
      iVar3 = (int)*psVar5;
      if (iVar3 != 0) {
        fStack_c = 0.0;
        fStack_8 = 0.0;
        do {
          iVar3 = iVar3 + -1;
          fStack_c = *param_1 + fStack_c;
          fVar1 = *param_2;
          fVar2 = *param_1;
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          fStack_8 = fVar1 * fVar2 + fStack_8;
        } while (iVar3 != 0);
      }
      psVar5 = psVar5 + 1;
      iStack_4 = iStack_4 + -1;
      *pfVar4 = (float)param_3 * fStack_c;
      if (iStack_4 == 0) break;
      *pfVar6 = (float)param_3 * fStack_8;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    *pfVar6 = (float)param_3 * fStack_8;
  }
  iVar3 = (int)param_8;
  if (iVar3 < param_7) {
    iVar7 = param_7 - iVar3;
    psVar5 = param_6 + iVar3;
    pfVar4 = param_5 + iVar3;
    pfVar6 = param_4 + iVar3;
    while( true ) {
      fStack_c = 0.0;
      iVar3 = (int)*psVar5;
      if (iVar3 != 0) {
        fStack_c = 0.0;
        do {
          iVar3 = iVar3 + -1;
          fStack_c = fStack_c + *param_1;
          param_1 = param_1 + 1;
        } while (iVar3 != 0);
      }
      psVar5 = psVar5 + 1;
      iVar7 = iVar7 + -1;
      *pfVar6 = (float)param_3 * fStack_c;
      fVar1 = (float)param_3 * fStack_c * (float)param_9;
      if (iVar7 == 0) break;
      *pfVar4 = fVar1;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    *pfVar4 = fVar1;
  }
  return 1;
}


