
/* ==== thunk_FUN_1001f2f0 @ 100013cf ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001f2f0(int param_1, float * param_2, float * param_3, uint param_4)
 * body: 100013cf-100013d3
 * thunk to: FUN_1001f2f0
 */

undefined4 thunk_FUN_1001f2f0(int param_1,float *param_2,float *param_3,uint param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  
  iVar1 = param_1 / 2 + -1;
  *param_2 = param_2[1] + *param_2;
  param_2[1] = 0.0;
  pfVar10 = (float *)((iVar1 * param_4 & 0xfffffffc) + (int)param_3);
  pfVar8 = param_2 + param_1 * 2 + -2;
  iVar9 = param_1 / 2;
  while (iVar7 = iVar1, iVar9 != 0) {
    pfVar11 = param_2 + 2;
    param_3 = (float *)((int)param_3 + (param_4 & 0xfffffffc));
    fVar4 = (*pfVar8 + *pfVar11) * 0.5;
    fVar6 = (pfVar8[1] + param_2[3]) * 0.5;
    fVar2 = pfVar8[1];
    fVar5 = *pfVar10 * (*pfVar8 - fVar4) + *param_3 * fVar6;
    fVar3 = *pfVar10;
    pfVar10 = (float *)((int)pfVar10 - (param_4 & 0xfffffffc));
    fVar3 = (*pfVar8 - fVar4) * *param_3 - fVar3 * fVar6;
    *pfVar8 = fVar4 - fVar5;
    *pfVar11 = fVar4 + fVar5;
    param_2[3] = (fVar6 - fVar2) + fVar3;
    pfVar8[1] = fVar3 - (fVar6 - fVar2);
    iVar1 = iVar7 + -1;
    pfVar8 = pfVar8 + -2;
    param_2 = pfVar11;
    iVar9 = iVar7;
  }
  return 1;
}


