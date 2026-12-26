
/* ==== FUN_100028d0 @ 100028d0 ==== 
 * signature: undefined4 __stdcall FUN_100028d0(short param_1, float * param_2, int param_3, int param_4, float * param_5, float * param_6, short * param_7, float * param_8, short param_9)
 * body: 100028d0-10002bb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_100028d0(short param_1,float *param_2,int param_3,int param_4,float *param_5,float *param_6,
            short *param_7,float *param_8,short param_9)

{
  short sVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  float *pfVar12;
  float *pfVar13;
  short local_812;
  float local_80c;
  float *local_808;
  short *local_804;
  float local_800 [512];
  
  if (param_1 < 2) {
    iVar9 = (int)param_1;
    sVar11 = *(short *)(&DAT_10076db4 + iVar9 * 2);
    sVar1 = *(short *)(&DAT_100772d0 + iVar9 * 2);
    if ((param_1 != 1) && (0 < sVar1)) {
      if (DAT_10022140 < 0) {
        DAT_10034ad8 = -DAT_10022140;
        _DAT_10034adc = 0;
      }
      else {
        DAT_10034ad8 = 0;
        _DAT_10034adc = DAT_10022140;
      }
      FUN_10014960(param_2,local_800,param_7,param_8,sVar11 + 1);
      sVar11 = sVar11 + -1;
      FUN_10014630((int)local_800,param_5,param_4,param_6,(short *)(&DAT_10076dc0 + iVar9 * 0x5c),
                   sVar1,DAT_1002215c,(short)DAT_10022160,(short)DAT_10034ad8,(short)DAT_10022140);
    }
    iVar10 = (int)sVar1;
    pfVar13 = (float *)(&DAT_10076e80 + iVar10 * 4 + iVar9 * 0x228);
    pfVar5 = param_2 + sVar11;
    local_808 = pfVar13 + 0x2e;
    pfVar8 = (float *)(sVar11 * 4 + param_3);
    pfVar7 = param_5 + iVar10;
    pfVar12 = param_6 + iVar10;
    local_804 = (short *)(&DAT_10076ff0 + iVar10 * 2 + iVar9 * 0x228);
    sVar11 = *local_804;
    if ((sVar1 == 0) && (DAT_10022140 != 0)) {
      if (DAT_10022140 < 1) {
        if (DAT_10022140 < -(int)sVar11) {
          local_812 = -(short)DAT_10022140;
        }
        else {
          local_812 = sVar11 + -1;
        }
        pfVar5 = pfVar5 + local_812;
      }
      else {
        local_812 = (short)DAT_10022140;
        if (sVar11 <= DAT_10022140) {
          local_812 = sVar11 + -1;
        }
        pfVar8 = pfVar8 + local_812;
      }
      sVar11 = sVar11 - local_812;
    }
    sVar4 = (param_9 - *(short *)(&DAT_100772d0 + iVar9 * 2)) + -2;
    sVar1 = (param_9 - *(short *)(&DAT_100772d0 + iVar9 * 2)) + -1;
    while (sVar3 = sVar4, -1 < sVar1) {
      local_804 = local_804 + 1;
      fVar2 = *pfVar5 * *pfVar13;
      if (sVar11 == 0) {
        *pfVar7 = fVar2;
        *pfVar12 = *pfVar8 * *pfVar13;
      }
      else {
        local_80c = *pfVar8 * *pfVar13;
        pfVar5 = pfVar5 + 1;
        pfVar8 = pfVar8 + 1;
        if (1 < sVar11) {
          sVar11 = sVar11 + -1;
          do {
            fVar2 = *pfVar5 + fVar2;
            local_80c = local_80c + *pfVar8;
            pfVar5 = pfVar5 + 1;
            pfVar8 = pfVar8 + 1;
            sVar11 = sVar11 + -1;
          } while (sVar11 != 0);
        }
        if (DAT_10022164 != 0) {
          fVar2 = *pfVar5 * *local_808 + fVar2;
          local_80c = *pfVar8 * *local_808 + local_80c;
        }
        *pfVar7 = fVar2;
        *pfVar12 = local_80c;
      }
      local_808 = local_808 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar7 = pfVar7 + 1;
      sVar11 = *local_804;
      sVar4 = sVar3 + -1;
      sVar1 = sVar3;
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


