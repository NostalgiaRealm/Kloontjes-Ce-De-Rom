
/* ==== FUN_10008ed0 @ 10008ed0 ==== 
 * signature: undefined4 __stdcall FUN_10008ed0(int param_1, int param_2, double param_3, double param_4, int param_5, int param_6, short param_7, int param_8, short * param_9)
 * body: 10008ed0-10009187
 */

undefined4
FUN_10008ed0(int param_1,int param_2,double param_3,double param_4,int param_5,int param_6,
            short param_7,int param_8,short *param_9)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  short sVar4;
  short sVar5;
  float10 fVar6;
  float10 fVar7;
  short local_83c;
  short local_83a;
  float local_838;
  undefined4 local_82c;
  undefined8 local_828;
  
  local_82c = 0;
  if (param_3 < 8000.0) {
    local_82c = 0x2000;
  }
  else {
    if (DAT_10025200 == 0) {
      sVar4 = 0;
      if (-1 < param_5) {
        local_828 = (double)param_5;
        pfVar3 = (float *)&local_828;
        while( true ) {
          iVar2 = (int)sVar4;
          sVar4 = sVar4 + 1;
          fVar6 = ((float10)iVar2 / (float10)param_5) * (float10)(param_3 * 0.5);
          fVar7 = (float10)fpatan((float10)0.00013333333 * fVar6,(float10)1);
          fVar6 = (float10)fpatan(fVar6 * (float10)0.00076,(float10)1);
          fVar6 = fVar7 * fVar7 * (float10)3.5 + fVar6 * (float10)13.3;
          if (param_5 < sVar4) break;
          *pfVar3 = (float)fVar6;
          pfVar3 = pfVar3 + 1;
        }
        *pfVar3 = (float)fVar6;
      }
    }
    else {
      sVar4 = 0;
      if (-1 < param_5) {
        local_828 = (double)param_5;
        pfVar3 = (float *)&local_828;
        do {
          sVar5 = 0;
          fVar1 = ((float)(int)sVar4 / (float)param_5) * (float)(param_3 * 0.5);
          do {
            if ((float)(&DAT_10025198)[sVar5] <= fVar1) {
              local_838._0_2_ = sVar5;
            }
            sVar5 = sVar5 + 1;
          } while (sVar5 < 0x19);
          iVar2 = (int)local_838._0_2_;
          sVar4 = sVar4 + 1;
          *pfVar3 = (fVar1 - (float)(&DAT_10025198)[iVar2]) /
                    ((float)(&DAT_1002519c)[iVar2] - (float)(&DAT_10025198)[iVar2]) + (float)iVar2;
          pfVar3 = pfVar3 + 1;
        } while (sVar4 <= param_5);
      }
    }
    sVar4 = 0;
    sVar5 = 0;
    local_83a = 0;
    local_83c = 0;
    pfVar3 = (float *)((int)&local_828 + 4);
    local_838 = (float)local_828;
    do {
      sVar4 = sVar4 + 1;
      fVar1 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if (param_4 < (double)fVar1 - (double)local_838) {
        iVar2 = (int)sVar5;
        *(short *)(param_1 + iVar2 * 2) = sVar4 - local_83a;
        if ((short)(sVar4 - local_83a) == 1) {
          *(float *)(param_2 + iVar2 * 4) = local_838;
        }
        else {
          *(float *)(param_2 + iVar2 * 4) = (fVar1 + local_838) * 0.5;
        }
        sVar5 = sVar5 + 1;
        local_83a = sVar4;
        local_838 = fVar1;
        if ((param_8 <= sVar4) && (local_83c == 0)) {
          param_9[1] = sVar5;
          param_9[3] = sVar4;
          local_83c = sVar5;
        }
      }
    } while ((sVar4 < param_5) && (sVar5 < param_6));
    iVar2 = (int)sVar5;
    if (param_6 <= iVar2) {
      local_82c = 8;
    }
    if (((short)(param_7 - local_83a) < 1) || (param_6 <= iVar2)) {
      param_9[2] = sVar4;
    }
    else {
      sVar5 = sVar5 + 1;
      param_9[2] = param_7;
      *(short *)(param_1 + iVar2 * 2) = param_7 - local_83a;
      *(float *)(param_2 + iVar2 * 4) = (fVar1 + local_838) * 0.5;
    }
    *param_9 = sVar5;
  }
  return local_82c;
}


