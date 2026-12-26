
/* ==== thunk_FUN_1000a870 @ 10001631 ==== 
 * signature: bool __stdcall thunk_FUN_1000a870(int param_1, float * param_2, int param_3, float * param_4, short * param_5, short param_6, short param_7, short param_8, short param_9, short param_10)
 * body: 10001631-10001635
 * thunk to: FUN_1000a870
 */

bool thunk_FUN_1000a870(int param_1,float *param_2,int param_3,float *param_4,short *param_5,
                       short param_6,short param_7,short param_8,short param_9,short param_10)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  float *pfVar7;
  
  bVar3 = false;
  pfVar7 = (float *)(param_3 + param_8 * 4);
  sVar6 = *param_5 - param_8;
  pfVar5 = (float *)(param_1 + param_8 * 4);
  if (param_10 != param_9) {
    if (param_10 < param_9) {
      sVar4 = param_9 - param_10;
      fVar1 = *pfVar5;
      sVar6 = sVar6 - sVar4;
      while (pfVar5 = pfVar5 + 1, 0 < sVar4) {
        sVar4 = sVar4 + -1;
        if (*pfVar5 < fVar1) {
          fVar1 = *pfVar5;
        }
      }
    }
    else {
      sVar4 = param_10 - param_9;
      sVar6 = sVar6 - sVar4;
      for (; param_10 = param_9, 0 < sVar4; sVar4 = sVar4 + -1) {
        pfVar7 = pfVar7 + 1;
      }
    }
  }
  sVar6 = sVar6 - param_10;
  if ((DAT_10084748 != 0) && (DAT_10084748 = 0, 0 < param_10)) {
    FUN_10024e35((int *)&DAT_1008ca48,s_Warning__shifterg_and_shiftthr_>_100847a8);
  }
  if (0 < param_6) {
    do {
      param_6 = param_6 + -1;
      sVar4 = *param_5;
      param_5 = param_5 + 1;
      if (sVar6 < 2) {
        FUN_10024e35((int *)&DAT_1008ca48,s_Warning__Width_of_skale_factor_b_1008475c);
        bVar3 = true;
      }
      fVar1 = *pfVar7;
      fVar2 = *pfVar5;
      while( true ) {
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
        if (sVar6 < 2) break;
        sVar6 = sVar6 + -1;
        fVar1 = fVar1 + *pfVar7;
        if (*pfVar5 < fVar2) {
          fVar2 = *pfVar5;
        }
      }
      pfVar7 = pfVar7 + -(int)param_7;
      pfVar5 = pfVar5 + -(int)param_7;
      *param_4 = fVar1;
      *param_2 = fVar2 * (float)(int)sVar4;
      sVar6 = *param_5;
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
    } while (0 < param_6);
  }
  return !bVar3;
}


