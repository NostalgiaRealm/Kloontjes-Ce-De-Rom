
/* ==== FUN_10014da0 @ 10014da0 ==== 
 * signature: undefined4 __stdcall FUN_10014da0(int param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, int param_7, float * param_8, float * param_9, short param_10, short param_11, short param_12, short param_13)
 * body: 10014da0-10014f5d
 */

undefined4
FUN_10014da0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            int param_7,float *param_8,float *param_9,short param_10,short param_11,short param_12,
            short param_13)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  short sVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  short sVar9;
  float local_140 [80];
  
  if (param_1 < 2) {
    sVar5 = param_11;
    if (param_13 == 0) {
      pfVar7 = (float *)(&DAT_1003da60 + param_1 * 0x140);
      fVar3 = *(float *)(param_7 + 0xc);
      sVar9 = param_12 + -1;
      pfVar6 = param_8;
      if (-1 < sVar9) {
        while( true ) {
          sVar9 = sVar9 + -1;
          fVar1 = *param_2;
          fVar2 = *param_2;
          param_2 = param_2 + 1;
          fVar1 = *pfVar7 * fVar2 + (1.0 - fVar1) * fVar3;
          if (sVar9 < 0) break;
          *pfVar6 = fVar1;
          pfVar6 = pfVar6 + 1;
          pfVar7 = pfVar7 + 1;
        }
        *pfVar6 = fVar1;
      }
      if (DAT_100255c8 == 0) {
        FUN_100088e0(param_4,param_8,param_8,4,(int)param_12);
      }
      iVar8 = (int)param_12;
      FUN_10008890(param_8,local_140,-0.23026,iVar8);
      pfVar7 = param_3 + iVar8;
      sVar9 = param_11 - param_12;
      pfVar6 = local_140 + iVar8;
      while (sVar9 = sVar9 + -1, -1 < sVar9) {
        fVar3 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        *pfVar6 = fVar3;
        pfVar6 = pfVar6 + 1;
      }
      param_3 = local_140;
    }
    while (-1 < (short)(sVar5 + -1)) {
      fVar3 = *param_6;
      fVar1 = *param_3;
      param_3 = param_3 + 1;
      fVar2 = *param_5;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
      *param_9 = fVar3 * fVar1 * fVar2;
      param_9 = param_9 + 1;
      sVar5 = sVar5 + -1;
    }
    sVar5 = param_10 - param_11;
    fVar3 = *(float *)(param_7 + 0x10);
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      fVar1 = *param_6;
      fVar2 = *param_5;
      param_6 = param_6 + 1;
      param_5 = param_5 + 1;
      *param_9 = fVar1 * fVar2 * fVar3;
      param_9 = param_9 + 1;
    }
    uVar4 = 1;
  }
  else {
    DAT_1002560c = DAT_1002560c | 0x40;
    uVar4 = 0;
  }
  return uVar4;
}


