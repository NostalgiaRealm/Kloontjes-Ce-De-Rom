
/* ==== FUN_10011590 @ 10011590 ==== 
 * signature: int __stdcall FUN_10011590(short * param_1, short * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 10011590-1001177f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10011590(short *param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  short local_1a;
  short *local_18;
  int local_14;
  short *local_c;
  short *local_4;
  
  if (param_6 == 2) {
    sVar6 = *DAT_100760a0 * 3;
    sVar2 = *DAT_100760a0;
  }
  else {
    sVar6 = *DAT_1007609c;
    sVar2 = sVar6;
  }
  local_14 = (int)sVar2;
  __ftol();
  iVar9 = 0;
  lVar11 = __ftol();
  psVar5 = param_1;
  psVar7 = param_2;
  while (sVar6 = sVar6 + -1, -1 < sVar6) {
    iVar9 = iVar9 + (int)*psVar7 + (int)*psVar5;
    psVar5 = psVar5 + 1;
    psVar7 = psVar7 + 1;
  }
  lVar12 = __ftol();
  iVar1 = (int)lVar11 + (int)lVar12;
  local_18 = param_1 + local_14 + -1;
  local_c = param_2 + local_14 + -1;
  local_4 = (short *)(local_14 * 2 + -2 + param_3);
  iVar4 = local_14;
  if (param_6 == 2) {
    local_1a = sVar2 + -2;
    if (-1 < (short)(sVar2 + -1)) {
      while (iVar1 < iVar9) {
        psVar5 = local_4;
        psVar7 = local_c;
        psVar8 = local_18;
        sVar6 = 1;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + local_14;
          sVar3 = *psVar8;
          psVar8 = psVar8 + local_14;
          iVar9 = (iVar9 - sVar3) + ((int)*psVar5 - (int)sVar2);
          psVar5 = psVar5 + local_14;
          bVar10 = -1 < sVar6;
          sVar6 = sVar6 + -1;
        } while (bVar10);
        local_18 = local_18 + -1;
        iVar4 = iVar4 + -1;
        local_c = local_c + -1;
        local_4 = local_4 + -1;
        bVar10 = local_1a < 0;
        local_1a = local_1a + -1;
        if (bVar10) {
          return iVar4;
        }
      }
    }
  }
  else {
    sVar3 = sVar2 + -2;
    sVar6 = sVar2 + -1;
    while ((sVar2 = sVar3, -1 < sVar6 && (iVar1 < iVar9))) {
      iVar4 = iVar4 + -1;
      iVar9 = (iVar9 - *local_18) + ((int)*local_4 - (int)*local_c);
      local_18 = local_18 + -1;
      local_c = local_c + -1;
      local_4 = local_4 + -1;
      sVar3 = sVar2 + -1;
      sVar6 = sVar2;
    }
  }
  return iVar4;
}


