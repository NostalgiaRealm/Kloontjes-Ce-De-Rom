
/* ==== thunk_FUN_1001bf40 @ 1000124e ==== 
 * signature: undefined __stdcall thunk_FUN_1001bf40(int param_1, undefined4 param_2, int param_3, uint * param_4, float param_5, int param_6, float * param_7, float * param_8, float * param_9, short * param_10, short * param_11, undefined2 * param_12, undefined2 * param_13, float * param_14, undefined4 * param_15, int * param_16, float * param_17, float * param_18, int param_19, int param_20, undefined4 param_21, int * param_22)
 * body: 1000124e-10001252
 * thunk to: FUN_1001bf40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001bf40(int param_1,undefined4 param_2,int param_3,uint *param_4,float param_5,
                       int param_6,float *param_7,float *param_8,float *param_9,short *param_10,
                       short *param_11,undefined2 *param_12,undefined2 *param_13,float *param_14,
                       undefined4 *param_15,int *param_16,float *param_17,float *param_18,
                       int param_19,int param_20,undefined4 param_21,int *param_22)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *psVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  float *pfStack_28c;
  int aiStack_288 [18];
  float afStack_240 [36];
  float afStack_1b0 [36];
  float afStack_120 [36];
  float afStack_90 [36];
  
  if (param_5 == 2.8026e-45) {
    iVar6 = 0;
    iVar5 = (int)*DAT_100754d8;
    afStack_90[0] = (float)(iVar5 * 4);
    pfStack_28c = param_9;
    aiStack_288[0] = 3;
    do {
      thunk_FUN_10014650(param_7,(undefined4 *)((int)afStack_120 + iVar6 + 4),iVar5 + -1);
      thunk_FUN_10014650(param_8,(undefined4 *)((int)afStack_1b0 + iVar6 + 4),iVar5 + -1);
      thunk_FUN_10014650(pfStack_28c,(undefined4 *)((int)afStack_240 + iVar6 + 4),iVar5 + -1);
      uVar1 = *(undefined4 *)((int)afStack_1b0 + iVar6 + 4);
      uVar2 = *(undefined4 *)((int)afStack_240 + iVar6 + 4);
      *(undefined4 *)((int)afStack_120 + iVar6) = *(undefined4 *)((int)afStack_120 + iVar6 + 4);
      *(undefined4 *)((int)afStack_1b0 + iVar6) = uVar1;
      param_8 = param_8 + iVar5 + -1;
      param_7 = param_7 + iVar5 + -1;
      *(undefined4 *)((int)afStack_240 + iVar6) = uVar2;
      pfStack_28c = pfStack_28c + iVar5 + -1;
      iVar6 = iVar6 + (int)afStack_90[0];
      aiStack_288[0] = aiStack_288[0] + -1;
    } while (aiStack_288[0] != 0);
    param_7 = afStack_120;
    param_8 = afStack_1b0;
    param_9 = afStack_240;
    aiStack_288[0] = 0;
  }
  if (DAT_100873a8 != 0) {
    thunk_FUN_1001acf0((int)param_17,(int)param_5,0);
    thunk_FUN_1001acf0((int)param_18,(int)param_5,1);
  }
  if (param_1 == 0) {
    DAT_1003a950 = param_6;
    if (-1 < DAT_10087308) {
      DAT_1003a950 = DAT_10087308;
    }
    if (((param_5 == 1.4013e-45) || (param_5 == 2.8026e-45)) && (DAT_100872d0 != 0)) {
      DAT_1003a950 = 0;
    }
  }
  if (DAT_1003a950 == 0) {
    psVar3 = DAT_100754d4;
    if (param_5 == 2.8026e-45) {
      psVar3 = DAT_100754d8;
    }
    fVar4 = (float)(int)*psVar3;
    *param_14 = fVar4;
    param_14[1] = fVar4;
    param_14[2] = fVar4;
  }
  else {
    if (DAT_100873a4 != 0) {
      thunk_FUN_1001ae80((int)param_5,param_17,param_19,param_10,param_12);
      thunk_FUN_1001ae80((int)param_5,param_18,param_20,param_11,param_13);
    }
    thunk_FUN_1001baf0((int)param_5,param_7,param_8,param_19,param_20,afStack_90,param_12,param_13,
                       (undefined2 *)aiStack_288);
    thunk_FUN_1001b920((int)param_5,param_3,param_2,(int)param_17,(int)param_18,param_19,param_20,
                       param_7,param_8,param_9,param_10,param_11,(int)aiStack_288,(int *)param_14,
                       param_15,param_16);
    if (DAT_100872d4 != 0) {
      thunk_FUN_1001bbd0((int)param_5,(int *)param_14,afStack_90,param_19);
    }
    if (DAT_100872d8 != 0) {
      thunk_FUN_1001bcc0(param_3,param_2,(int)param_5,(int *)param_14,param_10,param_11,
                         (int)aiStack_288,&DAT_1003a944);
      *param_22 = DAT_1003a944;
    }
  }
  *param_4 = (uint)(DAT_1003a950 != 0) | *param_4 & 2;
  _DAT_1003a94c = 0;
  _DAT_1003a938 = 0;
  if ((*param_4 & 2) != 0) {
    thunk_FUN_1001b250((int)param_5,(int *)param_14,param_17,param_18);
    thunk_FUN_1001b460(param_5,param_14,(float)param_17,(short *)param_18);
    afStack_90[0] = (float)_DAT_1003a94c;
    lVar7 = __ftol();
    _DAT_1003a938 = DAT_100872f8 + (int)lVar7;
    DAT_1003a93c = *param_22;
    if (DAT_1003a950 == 0) {
      lVar7 = __ftol();
      DAT_1003a948 = (int)lVar7;
    }
    else {
      lVar7 = __ftol();
      DAT_1003a948 = DAT_1003a93c + (int)lVar7 + DAT_100872f8;
    }
    if (DAT_100872fc < DAT_1003a948) {
      DAT_1003a948 = DAT_100872fc;
    }
    if (DAT_1003a948 < DAT_10087300) {
      DAT_1003a948 = DAT_10087300;
    }
    *param_22 = DAT_1003a948;
  }
  return;
}


