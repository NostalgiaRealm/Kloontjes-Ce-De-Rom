
/* ==== FUN_10016510 @ 10016510 ==== 
 * signature: undefined __stdcall FUN_10016510(float * param_1, float * param_2, int param_3, int param_4)
 * body: 10016510-10016611
 */

void FUN_10016510(float *param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  float local_80 [16];
  float local_40 [16];
  
  iVar9 = 1 << ((byte)param_3 & 0x1f);
  if (iVar9 == 2) {
    fVar1 = param_1[1] * 1.4142135 + *param_1;
    if (param_4 == 0) {
      *param_2 = fVar1;
      param_2[1] = param_1[1] * -1.4142135 + *param_1;
    }
    else {
      param_2[1] = fVar1;
      *param_2 = param_1[1] * -1.4142135 + *param_1;
    }
  }
  else {
    iVar8 = param_3 + -1;
    iVar3 = iVar9 / 2;
    if (0 < iVar3) {
      iVar4 = iVar3;
      iVar6 = 0;
      do {
        *(float *)((int)local_40 + iVar6) = *param_1;
        iVar4 = iVar4 + -1;
        *(float *)((int)local_80 + iVar6) = param_1[1];
        iVar6 = iVar6 + 4;
        param_1 = param_1 + 2;
      } while (iVar4 != 0);
    }
    if (-1 < iVar3 + -2) {
      pfVar5 = local_80 + iVar3 + -2;
      while( true ) {
        if (pfVar5 + -1 < local_80) break;
        *pfVar5 = *pfVar5 - pfVar5[1];
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 - pfVar5[1];
    }
    FUN_10016510(local_40,param_2,iVar8,0);
    FUN_10016510(local_80,param_2 + iVar3,iVar8,1);
    if (param_4 == 0) {
      if (0 < iVar3) {
        pdVar7 = (double *)(&DAT_100337b8 + iVar8 * 0x10);
        pfVar5 = param_2 + iVar9 + -1;
        while( true ) {
          fVar1 = *pfVar5;
          dVar2 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          iVar3 = iVar3 + -1;
          *pfVar5 = *param_2 - fVar1 * (float)dVar2;
          fVar1 = fVar1 * (float)dVar2 + *param_2;
          if (iVar3 == 0) break;
          *param_2 = fVar1;
          pfVar5 = pfVar5 + -1;
          param_2 = param_2 + 1;
        }
        *param_2 = fVar1;
      }
    }
    else if (0 < iVar3) {
      pdVar7 = (double *)(&DAT_100337b8 + iVar8 * 0x10);
      pfVar5 = param_2 + iVar9 + -1;
      while( true ) {
        fVar1 = *pfVar5;
        dVar2 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        iVar3 = iVar3 + -1;
        *pfVar5 = *param_2 + fVar1 * (float)dVar2;
        fVar1 = *param_2 - fVar1 * (float)dVar2;
        if (iVar3 == 0) break;
        *param_2 = fVar1;
        pfVar5 = pfVar5 + -1;
        param_2 = param_2 + 1;
      }
      *param_2 = fVar1;
    }
  }
  return;
}


