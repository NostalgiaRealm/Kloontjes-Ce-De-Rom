
/* ==== FUN_10013870 @ 10013870 ==== 
 * signature: undefined __stdcall FUN_10013870(int param_1, int param_2, int param_3, int param_4)
 * body: 10013870-10013975
 */

void FUN_10013870(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  double local_20;
  double local_18;
  
  iVar10 = 0;
  dVar6 = *(double *)(&DAT_100302d8 + param_4 * 0x10);
  local_18 = 0.0;
  dVar8 = *(double *)(&DAT_100302e0 + param_4 * 0x10);
  dVar7 = *(double *)(&DAT_100302e0 + param_4 * 0x10);
  local_20 = 1.0;
  if (0 < param_2) {
    do {
      pfVar11 = (float *)(param_1 + iVar10 * 8);
      iVar9 = iVar10;
      do {
        iVar1 = iVar9 + param_2;
        iVar9 = iVar9 + param_2 * 2;
        pfVar2 = (float *)(param_1 + iVar1 * 8);
        fVar4 = (float)local_20 * *pfVar2 - (float)local_18 * pfVar2[1];
        fVar3 = *pfVar2 * (float)local_18 + (float)local_20 * pfVar2[1];
        *pfVar2 = *pfVar11 - fVar4;
        pfVar2[1] = pfVar11[1] - fVar3;
        *pfVar11 = fVar4 + *pfVar11;
        pfVar11[1] = fVar3 + pfVar11[1];
        pfVar11 = pfVar11 + param_2 * 4;
      } while (iVar9 < param_3);
      dVar5 = dVar7 * local_18;
      iVar10 = iVar10 + 1;
      local_18 = local_18 * (dVar6 + 1.0) - local_20 * dVar8;
      local_20 = local_20 * (dVar6 + 1.0) + dVar5;
    } while (iVar10 < param_2);
  }
  return;
}


