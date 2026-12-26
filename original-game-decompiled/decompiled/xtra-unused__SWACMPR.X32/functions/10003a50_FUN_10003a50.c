
/* ==== FUN_10003a50 @ 10003a50 ==== 
 * signature: undefined4 __stdcall FUN_10003a50(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, float * param_8, float * param_9, float * param_10, short * param_11, short * param_12, int param_13, int * param_14, undefined4 * param_15, int * param_16)
 * body: 10003a50-10003bc2
 */

undefined4
FUN_10003a50(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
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
  
  psVar1 = DAT_1007609c;
  if (param_1 == 2) {
    psVar1 = DAT_100760a0;
  }
  iVar6 = (int)*psVar1;
  iVar2 = DAT_10022308;
  if (iVar6 <= DAT_10022308) {
    iVar2 = iVar6;
  }
  if (DAT_10022304 == 0) {
    sVar4 = 1;
    do {
      *param_14 = iVar6;
      param_14 = param_14 + 1;
      bVar8 = -1 < sVar4;
      sVar4 = sVar4 + -1;
    } while (bVar8);
    return 0;
  }
  if (DAT_10022304 != 1) {
    if (DAT_10022304 < 2) {
      return 0x2a;
    }
    uVar3 = FUN_1000f510(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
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
    *param_15 = DAT_1002230c;
    param_15 = param_15 + 1;
    bVar8 = -1 < sVar4;
    sVar4 = sVar4 + -1;
  } while (bVar8);
  if (iVar2 != iVar6) {
    if (param_1 == 2) {
      iVar2 = DAT_100760a0[iVar2 + 0x30] * 3;
    }
    else {
      iVar2 = (int)DAT_1007609c[iVar2 + 0x30];
    }
    pfVar5 = (float *)(param_4 + iVar2 * 4);
    pfVar7 = (float *)(param_5 + iVar2 * 4);
    FUN_10008ae0(pfVar5,pfVar7,pfVar5,4,4,4,0x240 - iVar2);
    FUN_10008a70((undefined4 *)&DAT_10022314,pfVar7,0x240 - iVar2,0,4);
    *param_16 = DAT_10022310;
    return 0xffffffff;
  }
  return 0;
}


