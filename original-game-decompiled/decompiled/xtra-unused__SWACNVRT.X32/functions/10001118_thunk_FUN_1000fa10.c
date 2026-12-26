
/* ==== thunk_FUN_1000fa10 @ 10001118 ==== 
 * signature: undefined __stdcall thunk_FUN_1000fa10(short * param_1, float * param_2)
 * body: 10001118-1000111c
 * thunk to: FUN_1000fa10
 */

void thunk_FUN_1000fa10(short *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfStack_98;
  float afStack_90 [36];
  
  iVar5 = 0x27;
  pfVar4 = param_2;
  do {
    if (*pfVar4 == 0.0) {
      *pfVar4 = 1.1754944e-38;
    }
    pfVar4 = pfVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*param_1 == 2) {
    iVar5 = (int)param_1[0x2f];
    pfVar3 = afStack_90;
    pfVar4 = param_2 + param_1[0x2d];
    pfStack_98 = pfVar4;
    do {
      iVar2 = iVar5;
      pfVar6 = pfVar3;
      pfVar8 = pfStack_98;
      pfVar7 = pfStack_98;
      if (0 < iVar5) {
        do {
          pfVar8 = pfVar7 + 1;
          *pfVar6 = *pfVar7;
          iVar2 = iVar2 + -1;
          pfVar6 = pfVar6 + 3;
          pfVar7 = pfVar8;
        } while (iVar2 != 0);
      }
      pfVar3 = pfVar3 + 1;
      pfStack_98 = pfStack_98 + iVar5;
    } while (pfVar3 < afStack_90 + 3);
    pfVar3 = afStack_90;
    iVar5 = (int)pfVar8 - (int)pfVar4 >> 2;
    if (0 < iVar5) {
      do {
        fVar1 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        *pfVar4 = fVar1;
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar5 = (int)param_1[4];
  if (iVar5 < param_1[5]) {
    pfVar4 = param_2 + iVar5;
    do {
      *pfVar4 = 2.1474836e+09;
      pfVar4 = pfVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[5]);
  }
  return;
}


