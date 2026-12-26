
/* ==== thunk_FUN_10007370 @ 100013a7 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10007370(float * param_1, float * param_2, float * param_3, float * param_4, float * param_5, float * param_6, short * param_7, short * param_8, short param_9, short param_10)
 * body: 100013a7-100013ab
 * thunk to: FUN_10007370
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
thunk_FUN_10007370(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,short *param_7,short *param_8,short param_9,short param_10)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float *pfVar6;
  float *pfVar7;
  undefined2 uVar8;
  short sVar9;
  undefined2 uVar10;
  undefined4 uStack_288;
  uint uStack_284;
  float afStack_280 [80];
  float afStack_140 [80];
  
  fVar3 = *param_5;
  if (DAT_10084600 != 0) {
    *param_5 = 0.0;
  }
  if (param_6 == (float *)0x0) {
    thunk_FUN_1000a3b0(param_5,1.0,param_1,param_7,param_9);
    thunk_FUN_1000a640(param_2,param_8,(int)param_1,param_9);
    fVar1 = fVar3;
  }
  else {
    fVar1 = *param_6;
    thunk_FUN_1000a240(param_5,param_6,1.0,param_1,afStack_140,param_7,param_9,param_10,
                       (double)_DAT_10068c60);
    thunk_FUN_1000a450(param_3,param_2,param_8,(int)param_1,(int)afStack_140,param_9);
    fVar1 = fVar1 * fVar3;
  }
  if (1 < DAT_10084600) {
    *param_1 = *param_1 + fVar3;
  }
  if (2 < DAT_10084600) {
    *param_2 = *param_2 + fVar3;
  }
  if (param_6 != (float *)0x0) {
    if (1 < DAT_10084600) {
      afStack_140[0] = afStack_140[0] + fVar1;
    }
    if (2 < DAT_10084600) {
      *param_3 = *param_3 + fVar1;
    }
  }
  if (param_4 != (float *)0x0) {
    thunk_FUN_10014130(param_3,param_2,afStack_280,4,4,(int)param_9);
    thunk_FUN_1000ad40(afStack_280,(double)_DAT_10084444,(double)DAT_10084448,param_9);
    fVar5 = (float10)log2((float10)2.0);
    dVar2 = (double)((float10)0.6931471805599453 * fVar5);
    fVar5 = (float10)0.6931471805599453;
    if (DAT_1008c9ec == 0) {
      fVar4 = (float10)_DAT_10084444 / (float10)DAT_10084448;
    }
    else {
      __adj_fdiv_m32((uint)DAT_10084448);
      fVar4 = extraout_ST0;
      fVar5 = extraout_ST1;
    }
    sVar9 = param_9 >> 0xf;
    fVar4 = (float10)log2(fVar4);
    uStack_288 = SUB84(dVar2,0);
    uStack_284 = (uint)((ulonglong)dVar2 >> 0x20);
    if (DAT_1008c9ec == 0) {
      fVar5 = (fVar5 * fVar4) / (float10)dVar2;
    }
    else {
      __adj_fdiv_m64(uStack_288,uStack_284);
      fVar5 = extraout_ST0_00;
    }
    if (DAT_1008c9ec == 0) {
      fVar5 = (float10)1.0 / fVar5;
    }
    else {
      __adj_fdivr_m64(0,0x3ff00000);
      fVar5 = extraout_ST0_01;
    }
    pfVar6 = afStack_280;
    pfVar7 = param_4;
    if (DAT_1008c9ec == 0) {
      fVar4 = (float10)1 / (float10)DAT_10084448;
    }
    else {
      __adj_fdiv_m32((uint)DAT_10084448);
      fVar4 = extraout_ST0_02;
      fVar5 = extraout_ST1_00;
    }
    _DAT_1008444c = (float)fVar4;
    thunk_FUN_10014290(pfVar6,pfVar7,SUB84((double)_DAT_1008444c,0),
                       (int)((ulonglong)(double)_DAT_1008444c >> 0x20),(double)fVar5,
                       CONCAT22(sVar9,param_9));
    if (0 < DAT_100754d0) {
      fVar5 = (float10)0.6931471805599453;
      if (DAT_1008c9ec == 0) {
        fVar4 = (float10)_DAT_10084450 / (float10)DAT_10084454;
      }
      else {
        __adj_fdiv_m32((uint)DAT_10084454);
        fVar4 = extraout_ST0_03;
        fVar5 = extraout_ST1_01;
      }
      uVar8 = (undefined2)DAT_100754d0;
      uVar10 = (undefined2)((uint)DAT_100754d0 >> 0x10);
      fVar4 = (float10)log2(fVar4);
      if (DAT_1008c9ec == 0) {
        fVar5 = (fVar5 * fVar4) / (float10)dVar2;
      }
      else {
        __adj_fdiv_m64(uStack_288,uStack_284);
        fVar5 = extraout_ST0_04;
      }
      if (DAT_1008c9ec == 0) {
        fVar5 = (float10)1.0 / fVar5;
      }
      else {
        __adj_fdivr_m64(0,0x3ff00000);
        fVar5 = extraout_ST0_05;
      }
      pfVar6 = afStack_280;
      if (DAT_1008c9ec == 0) {
        fVar4 = (float10)1 / (float10)DAT_10084454;
      }
      else {
        __adj_fdiv_m32((uint)DAT_10084454);
        fVar4 = extraout_ST0_06;
        fVar5 = extraout_ST1_02;
      }
      _DAT_10084458 = (float)fVar4;
      thunk_FUN_10014290(pfVar6,param_4,SUB84((double)_DAT_10084458,0),
                         (int)((ulonglong)(double)_DAT_10084458 >> 0x20),(double)fVar5,
                         CONCAT22(uVar10,uVar8));
    }
  }
  return 1;
}


