
/* ==== FUN_10003d50 @ 10003d50 ==== 
 * signature: undefined __stdcall FUN_10003d50(undefined4 param_1, undefined4 param_2, int param_3, int * param_4, short * param_5, short * param_6, int param_7, undefined4 * param_8)
 * body: 10003d50-10003f21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003d50(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,short *param_5,
                 short *param_6,int param_7,undefined4 *param_8)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  longlong lVar8;
  short local_8;
  float local_4;
  
  iVar4 = 0;
  iVar3 = 0;
  if (param_3 == 2) {
    sVar1 = 0;
    do {
      iVar6 = (int)*DAT_100760a0 * (int)sVar1;
      local_8 = (short)param_4[sVar1];
      psVar7 = param_6 + iVar6;
      psVar2 = param_5 + iVar6;
      sVar5 = local_8;
      while (sVar5 = sVar5 + -1, -1 < sVar5) {
        iVar3 = iVar3 + *psVar2;
        iVar4 = iVar4 + *psVar7;
        psVar7 = psVar7 + 1;
        psVar2 = psVar2 + 1;
      }
      psVar7 = (short *)(param_7 + (iVar6 + param_4[sVar1]) * 2);
      local_8 = *DAT_100760a0 - local_8;
      while (local_8 = local_8 + -1, -1 < local_8) {
        iVar3 = iVar3 + *psVar7;
        psVar7 = psVar7 + 1;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 3);
  }
  else {
    sVar5 = (short)*param_4;
    sVar1 = sVar5;
    while (sVar1 = sVar1 + -1, -1 < sVar1) {
      iVar3 = iVar3 + *param_5;
      iVar4 = iVar4 + *param_6;
      param_5 = param_5 + 1;
      param_6 = param_6 + 1;
    }
    sVar5 = *DAT_1007609c - sVar5;
    psVar7 = (short *)(param_7 + *param_4 * 2);
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      iVar3 = iVar3 + *psVar7;
      psVar7 = psVar7 + 1;
    }
  }
  local_4 = ((float)(iVar3 - iVar4) / (float)(iVar3 + iVar4)) * _DAT_1002231c;
  if (DAT_10022320 < local_4) {
    local_4 = DAT_10022320;
  }
  if (local_4 < -DAT_10022320) {
    local_4 = -DAT_10022320;
  }
  _DAT_10076d20 = local_4;
  lVar8 = __ftol();
  *param_8 = (int)lVar8;
  return;
}


