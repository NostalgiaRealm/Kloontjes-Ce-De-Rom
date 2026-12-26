
/* ==== thunk_FUN_1001f3e0 @ 1000120d ==== 
 * signature: undefined __stdcall thunk_FUN_1001f3e0(void)
 * body: 1000120d-10001211
 * thunk to: FUN_1001f3e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001f3e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar1 = 0;
  do {
    fVar9 = (float10)fsin(((float10)iVar1 + (float10)0.5) * (float10)0.003067961576171875);
    if (DAT_1008c474 == 0) {
      fVar9 = (float10)(float)fVar9 * (float10)(float)fVar9;
    }
    else {
      fVar9 = (float10)log2((float10)(float)fVar9 * (float10)(float)fVar9);
      fVar9 = (float10)1.4426950408889634 *
              (float10)0.6931471805599453 * fVar9 * (float10)_DAT_1008c478;
      fVar10 = ROUND(fVar9);
      fVar9 = (float10)f2xm1(fVar9 - fVar10);
      fVar9 = (float10)fscale((float10)1 + fVar9,fVar10);
    }
    iVar1 = iVar1 + 1;
    *(float *)(iVar1 * 4 + 0x1005a49c) = (float)fVar9;
  } while (iVar1 < 0x200);
  pfVar5 = (float *)&DAT_10056c30;
  iVar1 = 4;
  iVar2 = 0x80;
  iVar8 = 7;
  do {
    if (0 < iVar1) {
      iVar4 = 0;
      iVar3 = iVar1;
      pfVar6 = pfVar5;
      while( true ) {
        pfVar5 = pfVar6 + 2;
        fVar9 = (float10)iVar4;
        iVar7 = -iVar4;
        iVar4 = iVar4 + iVar2;
        iVar3 = iVar3 + -1;
        fVar9 = (float10)fcos(fVar9 * (float10)0.00613592315234375);
        *pfVar6 = (float)fVar9;
        fVar9 = (float10)fsin((float10)iVar7 * (float10)0.00613592315234375);
        if (iVar3 == 0) break;
        pfVar6[1] = (float)fVar9;
        pfVar6 = pfVar5;
      }
      pfVar6[1] = (float)fVar9;
    }
    iVar1 = iVar1 * 2;
    iVar2 = iVar2 / 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return;
}


