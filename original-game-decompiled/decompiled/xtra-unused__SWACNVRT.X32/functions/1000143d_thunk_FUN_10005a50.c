
/* ==== thunk_FUN_10005a50 @ 1000143d ==== 
 * signature: undefined __stdcall thunk_FUN_10005a50(int param_1, int param_2, int param_3, int param_4)
 * body: 1000143d-10001441
 * thunk to: FUN_10005a50
 */

void thunk_FUN_10005a50(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  double dStack_20;
  double dStack_18;
  
  iVar10 = 0;
  dVar6 = *(double *)(&DAT_1007fe48 + param_4 * 0x10);
  dStack_20 = 0.0;
  dVar8 = *(double *)(&DAT_1007fe50 + param_4 * 0x10);
  dVar7 = *(double *)(&DAT_1007fe50 + param_4 * 0x10);
  dStack_18 = 1.0;
  if (0 < param_2) {
    do {
      pfVar11 = (float *)(param_1 + iVar10 * 8);
      iVar9 = iVar10;
      do {
        iVar2 = param_2 + iVar9;
        iVar9 = iVar9 + param_2 * 2;
        pfVar1 = (float *)(param_1 + iVar2 * 8);
        fVar4 = (float)dStack_18 * *pfVar1 - (float)dStack_20 * pfVar1[1];
        fVar3 = *pfVar1 * (float)dStack_20 + (float)dStack_18 * pfVar1[1];
        *pfVar1 = *pfVar11 - fVar4;
        pfVar1[1] = pfVar11[1] - fVar3;
        *pfVar11 = fVar4 + *pfVar11;
        pfVar11[1] = fVar3 + pfVar11[1];
        pfVar11 = pfVar11 + param_2 * 4;
      } while (iVar9 < param_3);
      dVar5 = dVar7 * dStack_20;
      iVar10 = iVar10 + 1;
      dStack_20 = dStack_20 * (dVar6 + 1.0) - dStack_18 * dVar8;
      dStack_18 = dStack_18 * (dVar6 + 1.0) + dVar5;
    } while (iVar10 < param_2);
  }
  return;
}


