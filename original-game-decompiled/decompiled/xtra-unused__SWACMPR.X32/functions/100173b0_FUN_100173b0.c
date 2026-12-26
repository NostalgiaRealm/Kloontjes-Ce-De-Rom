
/* ==== FUN_100173b0 @ 100173b0 ==== 
 * signature: undefined __stdcall FUN_100173b0(int * param_1)
 * body: 100173b0-100174ff
 */

void FUN_100173b0(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int local_14;
  short *local_c;
  int local_8;
  short *local_4;
  
  iVar2 = param_1[9];
  iVar3 = *param_1;
  local_14 = 0x7fffffff;
  iVar8 = 0;
  if (0 < *(short *)(iVar3 + 6)) {
    iVar5 = (int)*(short *)(iVar3 + 6);
    psVar7 = (short *)(iVar2 + 0x52);
    iVar9 = iVar8;
    do {
      iVar8 = (int)*psVar7;
      iVar4 = iVar8;
      if (local_14 <= iVar8) {
        iVar4 = local_14;
      }
      local_14 = iVar4;
      if (iVar8 <= iVar9) {
        iVar8 = iVar9;
      }
      psVar7 = psVar7 + 1;
      iVar5 = iVar5 + -1;
      iVar9 = iVar8;
    } while (iVar5 != 0);
  }
  if (((iVar8 < 7) && (local_14 == 0)) && (local_8 = 0, 0 < *(short *)(iVar3 + 6))) {
    local_c = (short *)(iVar2 + 0x52);
    local_4 = (short *)(iVar2 + 2);
    do {
      iVar8 = 0x20;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        iVar5 = (int)*(short *)(iVar3 + 0x5e);
        psVar7 = local_4;
        iVar9 = iVar8;
        do {
          iVar8 = (int)*psVar7;
          if (iVar9 <= *psVar7) {
            iVar8 = iVar9;
          }
          psVar7 = psVar7 + *(short *)(iVar3 + 6);
          iVar5 = iVar5 + -1;
          iVar9 = iVar8;
        } while (iVar5 != 0);
      }
      sVar1 = *local_c;
      iVar8 = (int)(short)((*(short *)(iVar2 + 0x50) + 1) * iVar8 * 2 >> 3) + (int)sVar1;
      if (6 < iVar8) {
        iVar8 = 7;
      }
      sVar6 = (short)iVar8 - sVar1;
      *local_c = sVar1 + sVar6;
      sVar1 = *(short *)(iVar2 + 0x50);
      iVar9 = 0;
      iVar8 = local_8;
      if (0 < *(short *)(iVar3 + 0x5e)) {
        do {
          psVar7 = (short *)(iVar2 + 2) + iVar8;
          iVar5 = (int)*psVar7 - ((int)sVar6 << 2) / (sVar1 + 1);
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          *psVar7 = (short)iVar5;
          iVar9 = iVar9 + 1;
          iVar8 = iVar8 + *(short *)(iVar3 + 6);
        } while (iVar9 < *(short *)(iVar3 + 0x5e));
      }
      local_c = local_c + 1;
      local_4 = local_4 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(iVar3 + 6));
  }
  return;
}


