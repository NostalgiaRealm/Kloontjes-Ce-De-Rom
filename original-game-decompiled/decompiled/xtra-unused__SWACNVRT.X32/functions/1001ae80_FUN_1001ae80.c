
/* ==== FUN_1001ae80 @ 1001ae80 ==== 
 * signature: undefined __stdcall FUN_1001ae80(int param_1, float * param_2, int param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 1001ae80-1001b11f
 */

void FUN_1001ae80(int param_1,float *param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  float *pfVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  float10 fVar13;
  short local_afc;
  short local_af8 [36];
  float local_ab0 [36];
  float local_a20 [36];
  float local_990 [36];
  float local_900;
  float local_8fc [575];
  
  sVar2 = *DAT_100754d4;
  iVar7 = (int)sVar2;
  if (param_1 != 2) {
    thunk_FUN_10014590(param_2,param_2,&local_900,4,4,4,(int)DAT_100754d4[iVar7 + 0x30]);
    psVar8 = DAT_100754d4 + 2;
    psVar9 = local_af8;
    if (DAT_100873a4 < 2) {
      sVar6 = sVar2 + -2;
      sVar3 = sVar2 + -1;
      while (sVar4 = sVar6, -1 < sVar3) {
        sVar3 = *psVar8;
        psVar8 = psVar8 + 1;
        *psVar9 = sVar3;
        psVar9 = psVar9 + 1;
        sVar6 = sVar4 + -1;
        sVar3 = sVar4;
      }
    }
    else {
      sVar6 = sVar2 + -2;
      sVar3 = sVar2 + -1;
      while (sVar4 = sVar6, -1 < sVar3) {
        sVar3 = *psVar8;
        psVar8 = psVar8 + 1;
        *psVar9 = sVar3 >> 1;
        psVar9 = psVar9 + 1;
        sVar6 = sVar4 + -1;
        sVar3 = sVar4;
      }
      thunk_FUN_10014750(&local_900,local_8fc,&local_900,8,8,4,
                         (int)(DAT_100754d4[iVar7 + 0x30] >> 1));
    }
    local_afc = sVar2 + -2;
    pfVar1 = local_990;
    pfVar5 = local_a20;
    psVar9 = local_af8;
    iVar12 = param_3;
    sVar6 = local_afc;
    sVar3 = sVar2 + -1;
    while (sVar4 = sVar6, -1 < sVar3) {
      fVar13 = thunk_FUN_10014a70(param_2,param_2,(int)*psVar9,4,4);
      *pfVar1 = (float)((float10)*(float *)(iVar12 + 0xc) * fVar13);
      *pfVar5 = (float)(fVar13 * (float10)*(float *)(iVar12 + 0x10));
      param_2 = param_2 + *psVar9;
      pfVar1 = pfVar1 + 1;
      pfVar5 = pfVar5 + 1;
      psVar9 = psVar9 + 1;
      iVar12 = iVar12 + 0x1c;
      sVar6 = sVar4 + -1;
      sVar3 = sVar4;
    }
    thunk_FUN_1001ad70(local_ab0,&local_900,local_990,local_af8,iVar7);
    thunk_FUN_10013ff0(local_ab0,param_4,sVar2,2);
    thunk_FUN_1001ad70(local_ab0,&local_900,local_a20,local_af8,iVar7);
    thunk_FUN_10013ff0(local_ab0,param_5,sVar2,2);
    iVar10 = (int)(short)(sVar2 + -1);
    iVar7 = param_3 + iVar10 * 0x1c;
    puVar11 = param_4 + iVar10;
    iVar12 = iVar7;
    sVar6 = local_afc;
    sVar3 = sVar2 + -1;
    while ((sVar4 = sVar6, -1 < sVar3 &&
           (pfVar1 = (float *)(iVar12 + 0xc), iVar12 = iVar12 + -0x1c, 1.0 < *pfVar1))) {
      *puVar11 = 0;
      puVar11 = puVar11 + -1;
      sVar6 = sVar4 + -1;
      sVar3 = sVar4;
    }
    puVar11 = param_5 + iVar10;
    sVar2 = sVar2 + -1;
    while ((sVar3 = local_afc, -1 < sVar2 &&
           (pfVar1 = (float *)(iVar7 + 0x10), iVar7 = iVar7 + -0x1c, 1.0 < *pfVar1))) {
      *puVar11 = 0;
      puVar11 = puVar11 + -1;
      local_afc = sVar3 + -1;
      sVar2 = sVar3;
    }
  }
  return;
}


