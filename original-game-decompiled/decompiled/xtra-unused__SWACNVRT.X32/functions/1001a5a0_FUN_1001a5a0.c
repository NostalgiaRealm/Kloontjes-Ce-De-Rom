
/* ==== FUN_1001a5a0 @ 1001a5a0 ==== 
 * signature: int __stdcall FUN_1001a5a0(short * param_1, short * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 1001a5a0-1001a7a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1001a5a0(short *param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  short *local_10;
  int local_c;
  short *local_8;
  short *local_4;
  
  if (param_6 == 2) {
    sVar6 = *DAT_100754d8 * 3;
    sVar2 = *DAT_100754d8;
  }
  else {
    sVar6 = *DAT_100754d4;
    sVar2 = sVar6;
  }
  local_c = (int)sVar2;
  if (DAT_1008c9ec != 0) {
    __adj_fdiv_m32i();
  }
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
  local_4 = param_1 + local_c + -1;
  local_8 = param_2 + local_c + -1;
  local_10 = (short *)(local_c * 2 + -2 + param_3);
  iVar4 = local_c;
  if (param_6 == 2) {
    sVar6 = sVar2 + -2;
    if (-1 < (short)(sVar2 + -1)) {
      while (iVar1 < iVar9) {
        local_1a = 1;
        psVar5 = local_10;
        psVar7 = local_8;
        psVar8 = local_4;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + local_c;
          sVar3 = *psVar8;
          psVar8 = psVar8 + local_c;
          iVar9 = (iVar9 - sVar3) + ((int)*psVar5 - (int)sVar2);
          psVar5 = psVar5 + local_c;
          bVar10 = -1 < local_1a;
          local_1a = local_1a + -1;
        } while (bVar10);
        local_4 = local_4 + -1;
        iVar4 = iVar4 + -1;
        local_8 = local_8 + -1;
        local_10 = local_10 + -1;
        bVar10 = sVar6 < 0;
        sVar6 = sVar6 + -1;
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
      iVar9 = (iVar9 - *local_4) + ((int)*local_10 - (int)*local_8);
      local_4 = local_4 + -1;
      local_8 = local_8 + -1;
      local_10 = local_10 + -1;
      sVar3 = sVar2 + -1;
      sVar6 = sVar2;
    }
  }
  return iVar4;
}


