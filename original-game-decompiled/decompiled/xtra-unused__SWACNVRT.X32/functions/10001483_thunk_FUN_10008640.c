
/* ==== thunk_FUN_10008640 @ 10001483 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10008640(int param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, int param_7, float * param_8, float * param_9, short param_10, short param_11, short param_12, short param_13)
 * body: 10001483-10001487
 * thunk to: FUN_10008640
 */

undefined4
thunk_FUN_10008640(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,int param_7,float *param_8,float *param_9,short param_10,
                  short param_11,short param_12,short param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  short sVar8;
  float afStack_140 [80];
  
  if (param_1 < 2) {
    if (param_13 == 0) {
      pfVar5 = (float *)(&DAT_1006fe90 + param_1 * 0x140);
      fVar3 = *(float *)(param_7 + 0xc);
      sVar8 = param_12 + -1;
      pfVar6 = param_8;
      if (-1 < sVar8) {
        while( true ) {
          sVar8 = sVar8 + -1;
          fVar1 = *param_2;
          fVar2 = *param_2;
          param_2 = param_2 + 1;
          fVar1 = *pfVar5 * fVar2 + (1.0 - fVar1) * fVar3;
          if (sVar8 < 0) break;
          *pfVar6 = fVar1;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
        *pfVar6 = fVar1;
      }
      if (DAT_10084a90 == 0) {
        thunk_FUN_100143c0(param_4,param_8,param_8,4,(int)param_12);
      }
      iVar7 = (int)param_12;
      thunk_FUN_10014360(param_8,afStack_140,-0.23026,iVar7);
      pfVar5 = param_3 + iVar7;
      pfVar6 = afStack_140 + iVar7;
      sVar8 = param_11 - param_12;
      while (sVar8 = sVar8 + -1, -1 < sVar8) {
        fVar3 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        *pfVar6 = fVar3;
        pfVar6 = pfVar6 + 1;
      }
      param_3 = afStack_140;
    }
    sVar8 = param_11 + -1;
    pfVar5 = param_9;
    if (-1 < sVar8) {
      while( true ) {
        sVar8 = sVar8 + -1;
        fVar3 = *param_6;
        param_6 = param_6 + 1;
        fVar3 = *param_5 * fVar3 * *param_3;
        param_5 = param_5 + 1;
        pfVar5 = param_9 + 1;
        if (sVar8 < 0) break;
        *param_9 = fVar3;
        param_3 = param_3 + 1;
        param_9 = pfVar5;
      }
      *param_9 = fVar3;
    }
    sVar8 = param_10 - param_11;
    fVar3 = *(float *)(param_7 + 0x10);
    while (sVar8 = sVar8 + -1, -1 < sVar8) {
      fVar1 = *param_5;
      fVar2 = *param_6;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
      *pfVar5 = fVar1 * fVar2 * fVar3;
      pfVar5 = pfVar5 + 1;
    }
    uVar4 = 1;
  }
  else {
    DAT_10084ad4 = DAT_10084ad4 | 0x40;
    uVar4 = 0;
  }
  return uVar4;
}


