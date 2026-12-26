
/* ==== FUN_1000d560 @ 1000d560 ==== 
 * signature: undefined __cdecl FUN_1000d560(int param_1, int param_2, short * param_3, int * param_4, int param_5)
 * body: 1000d560-1000d9b8
 */

void __cdecl FUN_1000d560(int param_1,int param_2,short *param_3,int *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int local_128;
  int local_10c;
  float local_100 [8];
  float local_e0 [8];
  float local_c0 [8];
  float local_a0 [8];
  float local_80 [8];
  float local_60 [8];
  float local_40 [8];
  float local_20 [8];
  
  iVar12 = *(int *)(param_1 + 0x124) + 0x80;
  local_10c = 8;
  pfVar11 = *(float **)(param_2 + 0x50);
  pfVar13 = local_100;
  do {
    if ((((((param_3[0x38] == 0 && param_3[0x30] == 0) && param_3[0x28] == 0) && param_3[0x20] == 0)
         && param_3[0x18] == 0) && param_3[0x10] == 0) && param_3[8] == 0) {
      fVar1 = (float)(int)*param_3 * *pfVar11;
      *pfVar13 = fVar1;
      pfVar13[8] = fVar1;
      pfVar13[0x10] = fVar1;
      pfVar13[0x18] = fVar1;
      pfVar13[0x20] = fVar1;
      pfVar13[0x28] = fVar1;
      pfVar13[0x30] = fVar1;
      pfVar13[0x38] = fVar1;
    }
    else {
      fVar5 = (float)(int)param_3[0x10] * pfVar11[0x10];
      fVar2 = (float)(int)param_3[0x20] * pfVar11[0x20];
      fVar3 = (float)(int)param_3[0x30] * pfVar11[0x30];
      fVar1 = fVar2 + (float)(int)*param_3 * *pfVar11;
      fVar2 = (float)(int)*param_3 * *pfVar11 - fVar2;
      fVar4 = fVar3 + fVar5;
      fVar3 = (fVar5 - fVar3) * 1.4142135 - fVar4;
      fVar6 = fVar1 + fVar4;
      fVar1 = fVar1 - fVar4;
      fVar5 = fVar2 + fVar3;
      fVar2 = fVar2 - fVar3;
      fVar3 = (float)(int)param_3[8] * pfVar11[8];
      fVar4 = (float)(int)param_3[0x18] * pfVar11[0x18];
      fVar8 = (float)(int)param_3[0x28] * pfVar11[0x28];
      fVar9 = (float)(int)param_3[0x38] * pfVar11[0x38];
      fVar7 = fVar8 + fVar4;
      fVar8 = fVar8 - fVar4;
      fVar4 = fVar9 + fVar3;
      fVar3 = fVar3 - fVar9;
      fVar9 = fVar7 + fVar4;
      fVar10 = (fVar3 + fVar8) * 1.847759;
      fVar8 = (fVar8 * -2.613126 + fVar10) - fVar9;
      fVar4 = (fVar4 - fVar7) * 1.4142135 - fVar8;
      fVar3 = (fVar3 * 1.0823922 - fVar10) + fVar4;
      *pfVar13 = fVar9 + fVar6;
      pfVar13[0x38] = fVar6 - fVar9;
      pfVar13[8] = fVar8 + fVar5;
      pfVar13[0x30] = fVar5 - fVar8;
      pfVar13[0x10] = fVar4 + fVar2;
      pfVar13[0x28] = fVar2 - fVar4;
      pfVar13[0x20] = fVar3 + fVar1;
      pfVar13[0x18] = fVar1 - fVar3;
    }
    pfVar13 = pfVar13 + 1;
    param_3 = param_3 + 1;
    pfVar11 = pfVar11 + 1;
    local_10c = local_10c + -1;
  } while (local_10c != 0);
  local_128 = 8;
  do {
    puVar14 = (undefined1 *)(*param_4 + param_5);
    lVar15 = __ftol();
    param_4 = param_4 + 1;
    *puVar14 = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[7] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[1] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[6] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[2] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[5] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    puVar14[4] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
    lVar15 = __ftol();
    local_128 = local_128 + -1;
    puVar14[3] = *(undefined1 *)((((int)lVar15 + 4U & 0x1ff8) >> 3) + iVar12);
  } while (local_128 != 0);
  return;
}


