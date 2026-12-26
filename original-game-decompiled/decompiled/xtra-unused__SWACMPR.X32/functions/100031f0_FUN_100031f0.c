
/* ==== FUN_100031f0 @ 100031f0 ==== 
 * signature: undefined __stdcall FUN_100031f0(int param_1, float * param_2, int param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 100031f0-10003482
 */

void FUN_100031f0(int param_1,float *param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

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
  int iVar11;
  undefined2 *puVar12;
  float10 fVar13;
  short local_b00;
  short local_afc;
  short local_af8 [36];
  float local_ab0 [36];
  float local_a20 [36];
  float local_990 [36];
  float local_900;
  float local_8fc [575];
  
  sVar2 = *DAT_1007609c;
  iVar7 = (int)sVar2;
  if (param_1 != 2) {
    FUN_10008980(param_2,param_2,&local_900,4,4,4,(int)DAT_1007609c[iVar7 + 0x30]);
    psVar8 = DAT_1007609c + 2;
    psVar9 = local_af8;
    if (DAT_100222c4 < 2) {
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
      FUN_10008ae0(&local_900,local_8fc,&local_900,8,8,4,(int)(DAT_1007609c[iVar7 + 0x30] >> 1));
    }
    local_afc = sVar2 + -2;
    local_b00 = sVar2 + -1;
    pfVar1 = local_a20;
    pfVar5 = local_990;
    psVar9 = local_af8;
    iVar11 = param_3;
    sVar6 = local_afc;
    sVar3 = local_b00;
    while (sVar4 = sVar6, -1 < sVar3) {
      fVar13 = FUN_10008c10(param_2,param_2,(int)*psVar9,4,4);
      *pfVar1 = (float)((float10)*(float *)(iVar11 + 0xc) * fVar13);
      *pfVar5 = (float)(fVar13 * (float10)*(float *)(iVar11 + 0x10));
      param_2 = param_2 + *psVar9;
      pfVar1 = pfVar1 + 1;
      pfVar5 = pfVar5 + 1;
      psVar9 = psVar9 + 1;
      iVar11 = iVar11 + 0x1c;
      sVar6 = sVar4 + -1;
      sVar3 = sVar4;
    }
    FUN_10003140(local_ab0,&local_900,local_a20,local_af8,iVar7);
    FUN_10008690(local_ab0,param_4,sVar2,2);
    FUN_10003140(local_ab0,&local_900,local_990,local_af8,iVar7);
    FUN_10008690(local_ab0,param_5,sVar2,2);
    iVar10 = (int)local_b00;
    puVar12 = param_4 + iVar10;
    iVar7 = param_3 + iVar10 * 0x1c;
    iVar11 = iVar7;
    sVar3 = local_afc;
    sVar2 = local_b00;
    while ((sVar6 = sVar3, -1 < sVar2 &&
           (pfVar1 = (float *)(iVar11 + 0xc), iVar11 = iVar11 + -0x1c, 1.0 < *pfVar1))) {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
      sVar3 = sVar6 + -1;
      sVar2 = sVar6;
    }
    puVar12 = param_5 + iVar10;
    while ((sVar2 = local_afc, -1 < local_b00 &&
           (pfVar1 = (float *)(iVar7 + 0x10), iVar7 = iVar7 + -0x1c, 1.0 < *pfVar1))) {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
      local_afc = sVar2 + -1;
      local_b00 = sVar2;
    }
  }
  return;
}


