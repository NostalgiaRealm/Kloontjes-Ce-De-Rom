
/* ==== FUN_10014630 @ 10014630 ==== 
 * signature: bool __stdcall FUN_10014630(int param_1, float * param_2, int param_3, float * param_4, short * param_5, short param_6, short param_7, short param_8, short param_9, short param_10)
 * body: 10014630-100147f6
 */

bool FUN_10014630(int param_1,float *param_2,int param_3,float *param_4,short *param_5,short param_6
                 ,short param_7,short param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  
  bVar3 = false;
  pfVar7 = (float *)(param_3 + param_8 * 4);
  sVar5 = *param_5 - param_8;
  pfVar6 = (float *)(param_1 + param_8 * 4);
  if (param_10 != param_9) {
    if (param_10 < param_9) {
      sVar4 = param_9 - param_10;
      fVar1 = *pfVar6;
      sVar5 = sVar5 - sVar4;
      while (pfVar6 = pfVar6 + 1, 0 < sVar4) {
        sVar4 = sVar4 + -1;
        if (*pfVar6 < fVar1) {
          fVar1 = *pfVar6;
        }
      }
    }
    else {
      sVar4 = param_10 - param_9;
      sVar5 = sVar5 - sVar4;
      for (; param_10 = param_9, 0 < sVar4; sVar4 = sVar4 + -1) {
        pfVar7 = pfVar7 + 1;
      }
    }
  }
  sVar5 = sVar5 - param_10;
  if ((DAT_10032398 != 0) && (DAT_10032398 = 0, 0 < param_10)) {
    _fprintf((FILE *)&DAT_10033190,s_Warning__shifterg_and_shiftthr_>_100323e8);
  }
  if (0 < param_6) {
    do {
      param_6 = param_6 + -1;
      sVar4 = *param_5;
      param_5 = param_5 + 1;
      if (sVar5 < 2) {
        _fprintf((FILE *)&DAT_10033190,s___Warning__Width_of_skale_factor_100323a7 + 1);
        bVar3 = true;
      }
      fVar1 = *pfVar7;
      fVar2 = *pfVar6;
      while( true ) {
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
        if (sVar5 < 2) break;
        sVar5 = sVar5 + -1;
        fVar1 = fVar1 + *pfVar7;
        if (*pfVar6 < fVar2) {
          fVar2 = *pfVar6;
        }
      }
      pfVar7 = pfVar7 + -(int)param_7;
      pfVar6 = pfVar6 + -(int)param_7;
      *param_4 = fVar1;
      *param_2 = fVar2 * (float)(int)sVar4;
      sVar5 = *param_5;
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (0 < param_6);
  }
  return !bVar3;
}


