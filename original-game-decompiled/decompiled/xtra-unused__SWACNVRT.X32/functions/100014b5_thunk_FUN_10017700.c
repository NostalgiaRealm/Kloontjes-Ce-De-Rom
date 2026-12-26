
/* ==== thunk_FUN_10017700 @ 100014b5 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10017700(short * param_1, int * param_2, int param_3)
 * body: 100014b5-100014b9
 * thunk to: FUN_10017700
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_10017700(short *param_1,int *param_2,int param_3)

{
  short sVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psStack_914;
  int iStack_910;
  int *piStack_90c;
  double dStack_908;
  float afStack_900 [576];
  
  fVar4 = _DAT_10085638 * 3.051851e-05;
  iVar11 = 0;
  iVar10 = 2 - (uint)(DAT_10086f20 == 3);
  if (0 < iVar10) {
    psStack_914 = param_1;
    iVar9 = 0;
    do {
      if (DAT_10034e00 == 0) {
        pfVar5 = afStack_900;
        psVar7 = psStack_914;
        while( true ) {
          sVar1 = *psVar7;
          psVar7 = psVar7 + iVar10;
          dStack_908 = (double)CONCAT44(dStack_908._4_4_,(int)sVar1);
          fVar2 = (float)(int)sVar1 * fVar4;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      else {
        dStack_908 = (double)fVar4;
        psVar7 = param_1 + 1;
        pfVar5 = afStack_900;
        while( true ) {
          fVar2 = ((float)(int)psVar7[-1] + (float)(int)*psVar7) * fVar4 * 0.5;
          if (&stack0x00000000 <= pfVar5 + 1) break;
          *pfVar5 = fVar2;
          psVar7 = psVar7 + 2;
          pfVar5 = pfVar5 + 1;
        }
        *pfVar5 = fVar2;
      }
      iVar6 = thunk_FUN_10005ce0(DAT_10034df8,
                                 (undefined4 *)
                                 (*(int *)((int)&DAT_10034e10 + iVar9) * 4 +
                                 *(int *)((int)&DAT_1003de70 + iVar9)),afStack_900,0x240,iVar11,
                                 &iStack_910);
      if (iVar6 == 0) {
        return 0;
      }
      psStack_914 = psStack_914 + 1;
      iVar11 = iVar11 + 1;
      *(int *)((int)&DAT_10034e10 + iVar9) = *(int *)((int)&DAT_10034e10 + iVar9) + iStack_910;
      iVar9 = iVar9 + 4;
    } while (iVar11 < iVar10);
  }
  bVar3 = true;
  if (0 < iVar10) {
    piVar8 = &DAT_10034e10;
    do {
      if (*piVar8 < 0x240) {
        bVar3 = false;
      }
      else {
        *piVar8 = 0;
      }
      piVar8 = piVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (bVar3) {
    iVar10 = thunk_FUN_1000d7d0((undefined4 *)&DAT_10086f08,(short)DAT_1003dda4,&DAT_1003de70,
                                &PTR_DAT_10086ef8,&piStack_90c);
    if (iVar10 == 0) {
      return 0;
    }
    iVar10 = thunk_FUN_10006420(0x10086f08,piStack_90c,DAT_10086f14,param_2,param_3,&DAT_10034e04);
    if (iVar10 == 0) {
      return 0;
    }
    DAT_1003dda4 = DAT_1003dda4 + 1;
    if (DAT_1003dda4 == DAT_10086fa0) {
      DAT_1003dda4 = 0;
      DAT_1003ddb0 = DAT_1003ddb0 + 1;
    }
  }
  else {
    *param_2 = 0;
  }
  return 1;
}


