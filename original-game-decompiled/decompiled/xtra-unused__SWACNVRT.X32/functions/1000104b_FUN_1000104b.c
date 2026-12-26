
/* ==== FUN_1000104b @ 1000104b ==== 
 * signature: undefined __stdcall FUN_1000104b(short param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 1000104b-1000104f
 */

void FUN_1000104b(short param_1,short *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  float *pfVar5;
  short sVar6;
  short sVar7;
  float *pfVar8;
  float *pfVar9;
  bool bVar10;
  float fStack_4;
  
  bVar2 = false;
  sVar6 = param_2[4];
  pfVar8 = (float *)(param_3 + 0x900);
  sVar7 = (-(ushort)(*param_2 == 0) & 0xfffe) + 3;
  pfVar9 = (float *)(param_4 + 0x900);
  if (0 < sVar7) {
    do {
      bVar10 = false;
      sVar4 = param_2[sVar6 + 6];
      if (!bVar2) {
        fStack_4 = 0.0;
        if (0 < sVar4) {
          fStack_4 = 0.0;
          sVar3 = sVar4;
          pfVar5 = pfVar9;
          do {
            pfVar5 = pfVar5 + -1;
            fStack_4 = ABS(*pfVar5) + fStack_4;
            sVar3 = sVar3 + -1;
          } while (sVar3 != 0);
        }
        if ((ABS(fStack_4) != 0.0) || (bVar10 = true, ABS(fStack_4) != 0.0)) {
          bVar2 = true;
        }
      }
      pfVar8 = pfVar8 + -(int)sVar4;
      pfVar9 = pfVar9 + -(int)sVar4;
      if (bVar10) {
        FUN_1000134d(pfVar8,pfVar9,3,sVar4);
      }
      else if (param_1 == 3) {
        thunk_FUN_1001dc80(pfVar8,pfVar9,sVar4);
      }
      sVar6 = sVar6 + -1;
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  for (; -1 < sVar6; sVar6 = sVar6 + -1) {
    bVar10 = false;
    iVar1 = sVar6 * 2;
    sVar7 = param_2[sVar6 + 6];
    if (!bVar2) {
      fStack_4 = 0.0;
      if (0 < sVar7) {
        fStack_4 = 0.0;
        sVar4 = sVar7;
        pfVar5 = pfVar9;
        do {
          pfVar5 = pfVar5 + -1;
          fStack_4 = ABS(*pfVar5) + fStack_4;
          sVar4 = sVar4 + -1;
        } while (sVar4 != 0);
      }
      if ((ABS(fStack_4) != 0.0) ||
         (bVar10 = *(short *)(iVar1 + param_5) != 7, ABS(fStack_4) != 0.0)) {
        bVar2 = true;
      }
    }
    pfVar8 = pfVar8 + -(int)sVar7;
    pfVar9 = pfVar9 + -(int)sVar7;
    if (bVar10) {
      FUN_1000134d(pfVar8,pfVar9,*(short *)(iVar1 + param_5),sVar7);
    }
    else if (param_1 == 3) {
      thunk_FUN_1001dc80(pfVar8,pfVar9,sVar7);
    }
  }
  return;
}


