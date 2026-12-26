
/* ==== thunk_FUN_1001f070 @ 10001032 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001f070(int param_1, int param_2)
 * body: 10001032-10001036
 * thunk to: FUN_1001f070
 */

undefined4 thunk_FUN_1001f070(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  
  iVar13 = 1 << ((byte)param_2 & 0x1f);
  iVar1 = iVar13 * 2;
  if (0 < iVar1) {
    uVar11 = iVar1 + 7U >> 3;
    pfVar12 = (float *)(param_1 + 8);
    do {
      fVar2 = pfVar12[-2];
      fVar3 = pfVar12[-1];
      uVar11 = uVar11 - 1;
      fVar4 = pfVar12[-2];
      fVar5 = *pfVar12;
      fVar6 = pfVar12[2];
      fVar7 = pfVar12[4];
      fVar8 = pfVar12[-1];
      fVar9 = pfVar12[1];
      fVar10 = pfVar12[3];
      pfVar12[-2] = pfVar12[4] + pfVar12[2] + *pfVar12 + fVar2;
      pfVar12[2] = (*pfVar12 + fVar2) - (pfVar12[4] + pfVar12[2]);
      pfVar12[-1] = fVar3 + pfVar12[1] + pfVar12[3] + pfVar12[5];
      pfVar12[3] = (fVar3 + pfVar12[1]) - (pfVar12[3] + pfVar12[5]);
      *pfVar12 = (fVar10 - pfVar12[5]) + (fVar4 - fVar5);
      pfVar12[4] = (fVar4 - fVar5) - (fVar10 - pfVar12[5]);
      pfVar12[1] = (fVar8 - fVar9) - (fVar6 - fVar7);
      pfVar12[5] = (fVar6 - fVar7) + (fVar8 - fVar9);
      pfVar12 = pfVar12 + 8;
    } while (uVar11 != 0);
  }
  FUN_1001f020(param_1,iVar13,param_2);
  return 1;
}


