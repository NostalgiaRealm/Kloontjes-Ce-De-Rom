
/* ==== thunk_FUN_1001ae80 @ 10001172 ==== 
 * signature: undefined __stdcall thunk_FUN_1001ae80(int param_1, float * param_2, int param_3, undefined2 * param_4, undefined2 * param_5)
 * body: 10001172-10001176
 * thunk to: FUN_1001ae80
 */

void thunk_FUN_1001ae80(int param_1,float *param_2,int param_3,undefined2 *param_4,
                       undefined2 *param_5)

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
  short sStack_afc;
  short asStack_af8 [36];
  float afStack_ab0 [36];
  float afStack_a20 [36];
  float afStack_990 [36];
  float fStack_900;
  float afStack_8fc [575];
  
  sVar2 = *DAT_100754d4;
  iVar7 = (int)sVar2;
  if (param_1 != 2) {
    thunk_FUN_10014590(param_2,param_2,&fStack_900,4,4,4,(int)DAT_100754d4[iVar7 + 0x30]);
    psVar8 = DAT_100754d4 + 2;
    psVar9 = asStack_af8;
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
      thunk_FUN_10014750(&fStack_900,afStack_8fc,&fStack_900,8,8,4,
                         (int)(DAT_100754d4[iVar7 + 0x30] >> 1));
    }
    sStack_afc = sVar2 + -2;
    pfVar1 = afStack_990;
    pfVar5 = afStack_a20;
    psVar9 = asStack_af8;
    iVar12 = param_3;
    sVar6 = sStack_afc;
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
    thunk_FUN_1001ad70(afStack_ab0,&fStack_900,afStack_990,asStack_af8,iVar7);
    thunk_FUN_10013ff0(afStack_ab0,param_4,sVar2,2);
    thunk_FUN_1001ad70(afStack_ab0,&fStack_900,afStack_a20,asStack_af8,iVar7);
    thunk_FUN_10013ff0(afStack_ab0,param_5,sVar2,2);
    iVar10 = (int)(short)(sVar2 + -1);
    iVar7 = param_3 + iVar10 * 0x1c;
    puVar11 = param_4 + iVar10;
    iVar12 = iVar7;
    sVar6 = sStack_afc;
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
    while ((sVar3 = sStack_afc, -1 < sVar2 &&
           (pfVar1 = (float *)(iVar7 + 0x10), iVar7 = iVar7 + -0x1c, 1.0 < *pfVar1))) {
      *puVar11 = 0;
      puVar11 = puVar11 + -1;
      sStack_afc = sVar3 + -1;
      sVar2 = sVar3;
    }
  }
  return;
}


