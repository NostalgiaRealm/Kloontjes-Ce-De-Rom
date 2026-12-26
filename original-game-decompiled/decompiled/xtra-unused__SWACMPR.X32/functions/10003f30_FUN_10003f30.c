
/* ==== FUN_10003f30 @ 10003f30 ==== 
 * signature: undefined __stdcall FUN_10003f30(int param_1, undefined4 param_2, int param_3, uint * param_4, float param_5, int param_6, float * param_7, float * param_8, float * param_9, short * param_10, short * param_11, undefined2 * param_12, undefined2 * param_13, int * param_14, undefined4 * param_15, int * param_16, float * param_17, float * param_18, int param_19, int param_20, undefined4 param_21, int * param_22)
 * body: 10003f30-100043a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003f30(int param_1,undefined4 param_2,int param_3,uint *param_4,float param_5,int param_6
                 ,float *param_7,float *param_8,float *param_9,short *param_10,short *param_11,
                 undefined2 *param_12,undefined2 *param_13,int *param_14,undefined4 *param_15,
                 int *param_16,float *param_17,float *param_18,int param_19,int param_20,
                 undefined4 param_21,int *param_22)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float *local_28c;
  float local_288 [36];
  int local_1f8 [18];
  float local_1b0 [36];
  float local_120 [36];
  float local_90 [36];
  
  if (param_5 == 2.8026e-45) {
    iVar5 = 0;
    iVar4 = (int)*DAT_100760a0;
    local_288[0] = (float)(iVar4 * 4);
    local_28c = param_9;
    local_1f8[0] = 3;
    do {
      FUN_10008a20(param_7,(undefined4 *)((int)local_1b0 + iVar5 + 4),iVar4 + -1);
      FUN_10008a20(param_8,(undefined4 *)((int)local_120 + iVar5 + 4),iVar4 + -1);
      FUN_10008a20(local_28c,(undefined4 *)((int)local_90 + iVar5 + 4),iVar4 + -1);
      uVar1 = *(undefined4 *)((int)local_120 + iVar5 + 4);
      uVar2 = *(undefined4 *)((int)local_90 + iVar5 + 4);
      *(undefined4 *)((int)local_1b0 + iVar5) = *(undefined4 *)((int)local_1b0 + iVar5 + 4);
      *(undefined4 *)((int)local_120 + iVar5) = uVar1;
      param_8 = param_8 + iVar4 + -1;
      param_7 = param_7 + iVar4 + -1;
      *(undefined4 *)((int)local_90 + iVar5) = uVar2;
      local_28c = local_28c + iVar4 + -1;
      iVar5 = iVar5 + (int)local_288[0];
      local_1f8[0] = local_1f8[0] + -1;
    } while (local_1f8[0] != 0);
    param_7 = local_1b0;
    param_8 = local_120;
    param_9 = local_90;
    local_1f8[0] = 0;
  }
  if (DAT_100222c8 != 0) {
    FUN_100030d0((int)param_17,(int)param_5,0);
    FUN_100030d0((int)param_18,(int)param_5,1);
  }
  if (param_1 == 0) {
    DAT_10076c80 = param_6;
    if (-1 < DAT_10022228) {
      DAT_10076c80 = DAT_10022228;
    }
    if (((param_5 == 1.4013e-45) || (param_5 == 2.8026e-45)) && (DAT_100221f0 != 0)) {
      DAT_10076c80 = 0;
    }
  }
  if (DAT_10076c80 == 0) {
    psVar3 = DAT_1007609c;
    if (param_5 == 2.8026e-45) {
      psVar3 = DAT_100760a0;
    }
    iVar4 = (int)*psVar3;
    *param_14 = iVar4;
    param_14[1] = iVar4;
    param_14[2] = iVar4;
  }
  else {
    if (DAT_100222c4 != 0) {
      FUN_100031f0((int)param_5,param_17,param_19,param_10,param_12);
      FUN_100031f0((int)param_5,param_18,param_20,param_11,param_13);
    }
    FUN_10003bd0((int)param_5,param_7,param_8,param_19,param_20,local_288,param_12,param_13,
                 (undefined2 *)local_1f8);
    FUN_10003a50((int)param_5,param_3,param_2,(int)param_17,(int)param_18,param_19,param_20,param_7,
                 param_8,param_9,param_10,param_11,(int)local_1f8,param_14,param_15,param_16);
    if (DAT_100221f4 != 0) {
      FUN_10003c90((int)param_5,param_14,local_288,param_19);
    }
    if (DAT_100221f8 != 0) {
      FUN_10003d50(param_3,param_2,(int)param_5,param_14,param_10,param_11,(int)local_1f8,
                   &DAT_10076c84);
      *param_22 = DAT_10076c84;
    }
  }
  *param_4 = (uint)(DAT_10076c80 != 0) | *param_4 & 2;
  _DAT_10076be4 = 0;
  _DAT_10076be0 = 0;
  if ((*param_4 & 2) != 0) {
    FUN_10003500((int)param_5,param_14,param_17,param_18);
    FUN_100036a0(param_5,(float)param_14,param_17,(short *)param_18);
    local_288[0] = (float)_DAT_10076be4;
    lVar6 = __ftol();
    _DAT_10076be0 = DAT_10022218 + (int)lVar6;
    DAT_10076be8 = *param_22;
    if (DAT_10076c80 == 0) {
      lVar6 = __ftol();
      DAT_10076c88 = (int)lVar6;
    }
    else {
      lVar6 = __ftol();
      DAT_10076c88 = DAT_10076be8 + (int)lVar6 + DAT_10022218;
    }
    if (DAT_1002221c < DAT_10076c88) {
      DAT_10076c88 = DAT_1002221c;
    }
    if (DAT_10076c88 < DAT_10022220) {
      DAT_10076c88 = DAT_10022220;
    }
    *param_22 = DAT_10076c88;
  }
  return;
}


