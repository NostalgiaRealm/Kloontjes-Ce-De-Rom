
/* ==== thunk_FUN_1001b920 @ 10001177 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001b920(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 10001177-1000117b
 * thunk to: FUN_1001b920
 */

undefined4
thunk_FUN_1001b920(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                  int param_7,float *param_8,float *param_9,float *param_10,short *param_11,
                  short *param_12,int param_13,int *param_14,undefined4 *param_15,int *param_16)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
  
  psVar1 = DAT_100754d4;
  if (param_1 == 2) {
    psVar1 = DAT_100754d8;
  }
  iVar6 = (int)*psVar1;
  iVar2 = DAT_100873e8;
  if (iVar6 <= DAT_100873e8) {
    iVar2 = iVar6;
  }
  if (DAT_100873e4 == 0) {
    sVar4 = 1;
    do {
      *param_14 = iVar6;
      param_14 = param_14 + 1;
      bVar8 = -1 < sVar4;
      sVar4 = sVar4 + -1;
    } while (bVar8);
    return 0;
  }
  if (DAT_100873e4 != 1) {
    if (DAT_100873e4 < 2) {
      return 0x2a;
    }
    uVar3 = thunk_FUN_10017c30(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
    return uVar3;
  }
  sVar4 = 1;
  do {
    *param_14 = iVar2;
    param_14 = param_14 + 1;
    bVar8 = -1 < sVar4;
    sVar4 = sVar4 + -1;
  } while (bVar8);
  sVar4 = 0x22;
  do {
    *param_15 = DAT_100873ec;
    param_15 = param_15 + 1;
    bVar8 = -1 < sVar4;
    sVar4 = sVar4 + -1;
  } while (bVar8);
  if (iVar2 != iVar6) {
    if (param_1 == 2) {
      iVar2 = DAT_100754d8[iVar2 + 0x30] * 3;
    }
    else {
      iVar2 = (int)DAT_100754d4[iVar2 + 0x30];
    }
    pfVar5 = (float *)(param_4 + iVar2 * 4);
    pfVar7 = (float *)(param_5 + iVar2 * 4);
    thunk_FUN_10014750(pfVar5,pfVar7,pfVar5,4,4,4,0x240 - iVar2);
    thunk_FUN_100146c0((undefined4 *)&DAT_100873f4,pfVar7,0x240 - iVar2,0,4);
    *param_16 = DAT_100873f0;
    return 0xffffffff;
  }
  return 0;
}


