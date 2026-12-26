
/* ==== FUN_1000ff00 @ 1000ff00 ==== 
 * signature: undefined __stdcall FUN_1000ff00(int * param_1)
 * body: 1000ff00-10010041
 */

void FUN_1000ff00(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int local_10;
  short *local_c;
  short *local_4;
  
  iVar2 = param_1[9];
  iVar3 = *param_1;
  iVar9 = 0x7fffffff;
  iVar7 = 0;
  if (0 < *(short *)(iVar3 + 6)) {
    iVar4 = (int)*(short *)(iVar3 + 6);
    psVar8 = (short *)(iVar2 + 0x52);
    do {
      iVar6 = (int)*psVar8;
      if (iVar6 <= iVar9) {
        iVar9 = iVar6;
      }
      if (iVar7 <= iVar6) {
        iVar7 = iVar6;
      }
      psVar8 = psVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((iVar7 < 7) && (iVar9 == 0)) && (local_10 = 0, 0 < *(short *)(iVar3 + 6))) {
    local_c = (short *)(iVar2 + 0x52);
    local_4 = (short *)(iVar2 + 2);
    do {
      iVar7 = 0x20;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        iVar9 = (int)*(short *)(iVar3 + 0x5e);
        psVar8 = local_4;
        do {
          if (*psVar8 <= iVar7) {
            iVar7 = (int)*psVar8;
          }
          psVar8 = psVar8 + *(short *)(iVar3 + 6);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      sVar1 = *local_c;
      iVar7 = (int)(short)((*(short *)(iVar2 + 0x50) + 1) * iVar7 * 2 >> 3) + (int)sVar1;
      if (6 < iVar7) {
        iVar7 = 7;
      }
      sVar5 = (short)iVar7 - sVar1;
      *local_c = sVar1 + sVar5;
      sVar1 = *(short *)(iVar2 + 0x50);
      iVar9 = 0;
      iVar7 = local_10;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        do {
          psVar8 = (short *)(iVar2 + 2) + iVar7;
          iVar4 = (int)*psVar8 - ((int)sVar5 << 2) / (sVar1 + 1);
          if (iVar4 < 1) {
            iVar4 = 0;
          }
          *psVar8 = (short)iVar4;
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + *(short *)(iVar3 + 6);
        } while (iVar9 < *(short *)(iVar3 + 0x5e));
      }
      local_c = local_c + 1;
      local_4 = local_4 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(iVar3 + 6));
  }
  return;
}


