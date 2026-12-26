
/* ==== thunk_FUN_10022d80 @ 10001438 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10022d80(short param_1, float * param_2, int param_3, int param_4, float * param_5, float * param_6, short * param_7, float * param_8, short param_9)
 * body: 10001438-1000143c
 * thunk to: FUN_10022d80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10022d80(short param_1,float *param_2,int param_3,int param_4,float *param_5,
                  float *param_6,short *param_7,float *param_8,short param_9)

{
  short sVar1;
  float *pfVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  short sVar11;
  float *pfVar12;
  float *pfVar13;
  short sStack_812;
  short *psStack_80c;
  float fStack_808;
  float fStack_804;
  float afStack_800 [512];
  
  if (param_1 < 2) {
    iVar5 = (int)param_1;
    sVar1 = *(short *)(&DAT_10035710 + iVar5 * 2);
    sVar11 = *(short *)(&DAT_10035708 + iVar5 * 2);
    if ((param_1 != 1) && (0 < sVar1)) {
      if (DAT_1008c808 < 0) {
        DAT_100354b8 = -DAT_1008c808;
        _DAT_100354bc = 0;
      }
      else {
        DAT_100354b8 = 0;
        _DAT_100354bc = DAT_1008c808;
      }
      thunk_FUN_1000ac90(param_2,afStack_800,param_7,param_8,sVar11 + 1);
      sVar11 = sVar11 + -1;
      thunk_FUN_1000a870((int)afStack_800,param_5,param_4,param_6,
                         (short *)(&DAT_10035650 + iVar5 * 0x5c),sVar1,DAT_1008c824,
                         (short)DAT_1008c828,(short)DAT_100354b8,(short)DAT_1008c808);
    }
    iVar6 = (int)sVar1;
    pfVar9 = param_5 + iVar6;
    pfVar10 = (float *)(&DAT_10035720 + iVar6 * 4 + iVar5 * 0x228);
    pfVar8 = param_2 + sVar11;
    pfVar12 = (float *)(sVar11 * 4 + param_3);
    pfVar2 = pfVar10 + 0x2e;
    pfVar13 = param_6 + iVar6;
    psStack_80c = (short *)(&DAT_10035890 + iVar6 * 2 + iVar5 * 0x228);
    sVar11 = *psStack_80c;
    if ((sVar1 == 0) && (DAT_1008c808 != 0)) {
      if (DAT_1008c808 < 1) {
        if (DAT_1008c808 < -(int)sVar11) {
          sStack_812 = -(short)DAT_1008c808;
        }
        else {
          sStack_812 = sVar11 + -1;
        }
        pfVar8 = pfVar8 + sStack_812;
      }
      else {
        sStack_812 = (short)DAT_1008c808;
        if (sVar11 <= DAT_1008c808) {
          sStack_812 = sVar11 + -1;
        }
        pfVar12 = pfVar12 + sStack_812;
      }
      sVar11 = sVar11 - sStack_812;
    }
    sVar4 = (param_9 - *(short *)(&DAT_10035710 + iVar5 * 2)) + -2;
    sVar1 = (param_9 - *(short *)(&DAT_10035710 + iVar5 * 2)) + -1;
    while (sVar3 = sVar4, -1 < sVar1) {
      psStack_80c = psStack_80c + 1;
      fStack_804 = *pfVar8 * *pfVar10;
      if (sVar11 == 0) {
        *pfVar9 = fStack_804;
        *pfVar13 = *pfVar12 * *pfVar10;
      }
      else {
        fStack_808 = *pfVar12 * *pfVar10;
        pfVar8 = pfVar8 + 1;
        pfVar12 = pfVar12 + 1;
        if (1 < sVar11) {
          sVar11 = sVar11 + -1;
          do {
            fStack_804 = *pfVar8 + fStack_804;
            fStack_808 = fStack_808 + *pfVar12;
            pfVar8 = pfVar8 + 1;
            pfVar12 = pfVar12 + 1;
            sVar11 = sVar11 + -1;
          } while (sVar11 != 0);
        }
        if (DAT_1008c82c != 0) {
          fStack_804 = *pfVar8 * *pfVar2 + fStack_804;
          fStack_808 = *pfVar12 * *pfVar2 + fStack_808;
        }
        *pfVar9 = fStack_804;
        *pfVar13 = fStack_808;
      }
      pfVar2 = pfVar2 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar10 = pfVar10 + 1;
      pfVar9 = pfVar9 + 1;
      sVar11 = *psStack_80c;
      sVar4 = sVar3 + -1;
      sVar1 = sVar3;
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}


