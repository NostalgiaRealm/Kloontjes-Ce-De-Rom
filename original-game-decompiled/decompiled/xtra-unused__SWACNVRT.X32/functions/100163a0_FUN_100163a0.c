
/* ==== FUN_100163a0 @ 100163a0 ==== 
 * signature: undefined __stdcall FUN_100163a0(float * param_1, float * param_2, int param_3)
 * body: 100163a0-100164bd
 */

void FUN_100163a0(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_100 [16];
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  iVar9 = 1 << ((byte)param_3 & 0x1f);
  if (iVar9 == 2) {
    *param_2 = param_1[1] * 1.4142135 + *param_1;
    param_2[1] = param_1[1] * -1.4142135 + *param_1;
  }
  else {
    iVar8 = param_3 + -1;
    iVar3 = iVar9 / 2;
    if (0 < iVar3) {
      iVar4 = iVar3;
      iVar7 = 0;
      do {
        *(float *)((int)local_40 + iVar7) = *param_1;
        iVar4 = iVar4 + -1;
        *(float *)((int)local_100 + iVar7) = param_1[1];
        iVar7 = iVar7 + 4;
        param_1 = param_1 + 2;
      } while (iVar4 != 0);
    }
    if (-1 < iVar3 + -2) {
      pfVar5 = local_100 + iVar3 + -2;
      while( true ) {
        if (pfVar5 + -1 < local_100) break;
        *pfVar5 = *pfVar5 - pfVar5[1];
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = *pfVar5 - pfVar5[1];
    }
    FUN_100163a0(local_40,local_c0,iVar8);
    FUN_100163a0(local_100,local_80,iVar8);
    if (0 < iVar3) {
      iVar4 = 0;
      pdVar6 = (double *)(&DAT_100337b8 + iVar8 * 0x10);
      pfVar5 = param_2 + iVar9 + -1;
      while( true ) {
        fVar2 = *(float *)((int)local_80 + iVar4) * (float)*pdVar6;
        pfVar1 = (float *)((int)local_c0 + iVar4);
        iVar4 = iVar4 + 4;
        pdVar6 = pdVar6 + 1;
        iVar3 = iVar3 + -1;
        *param_2 = *pfVar1 + fVar2;
        fVar2 = *pfVar1 - fVar2;
        if (iVar3 == 0) break;
        *pfVar5 = fVar2;
        param_2 = param_2 + 1;
        pfVar5 = pfVar5 + -1;
      }
      *pfVar5 = fVar2;
    }
  }
  return;
}


