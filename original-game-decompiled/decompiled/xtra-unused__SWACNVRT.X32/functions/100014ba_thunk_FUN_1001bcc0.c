
/* ==== thunk_FUN_1001bcc0 @ 100014ba ==== 
 * signature: undefined __stdcall thunk_FUN_1001bcc0(undefined4 param_1, undefined4 param_2, int param_3, int * param_4, short * param_5, short * param_6, int param_7, undefined4 * param_8)
 * body: 100014ba-100014be
 * thunk to: FUN_1001bcc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1001bcc0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,
                       short *param_5,short *param_6,int param_7,undefined4 *param_8)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  short sVar5;
  int iVar6;
  short *psVar7;
  float10 fVar8;
  float10 extraout_ST0;
  longlong lVar9;
  float fStack_c;
  short sStack_8;
  
  iVar4 = 0;
  iVar3 = 0;
  if (param_3 == 2) {
    sVar1 = 0;
    do {
      iVar6 = (int)*DAT_100754d8 * (int)sVar1;
      sStack_8 = (short)param_4[sVar1];
      psVar7 = param_6 + iVar6;
      psVar2 = param_5 + iVar6;
      sVar5 = sStack_8;
      while (sVar5 = sVar5 + -1, -1 < sVar5) {
        iVar3 = iVar3 + *psVar2;
        iVar4 = iVar4 + *psVar7;
        psVar7 = psVar7 + 1;
        psVar2 = psVar2 + 1;
      }
      psVar7 = (short *)(param_7 + (iVar6 + param_4[sVar1]) * 2);
      sStack_8 = *DAT_100754d8 - sStack_8;
      while (sStack_8 = sStack_8 + -1, -1 < sStack_8) {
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
    sVar5 = *DAT_100754d4 - sVar5;
    psVar7 = (short *)(param_7 + *param_4 * 2);
    while (sVar5 = sVar5 + -1, -1 < sVar5) {
      iVar3 = iVar3 + *psVar7;
      psVar7 = psVar7 + 1;
    }
  }
  iVar6 = iVar4 + iVar3;
  if (DAT_1008c9ec != 0) {
    __adj_fdiv_m32i();
    iVar6 = extraout_EDX;
  }
  if (DAT_1008c9ec == 0) {
    fVar8 = (float10)(iVar3 - iVar4) / (float10)iVar6;
  }
  else {
    __adj_fdiv_m32i();
    fVar8 = extraout_ST0;
  }
  fStack_c = (float)(fVar8 * (float10)_DAT_100873fc);
  if ((float10)DAT_10087400 < fVar8 * (float10)_DAT_100873fc) {
    fStack_c = DAT_10087400;
  }
  if (fStack_c < -DAT_10087400) {
    fStack_c = -DAT_10087400;
  }
  _DAT_1003a940 = fStack_c;
  lVar9 = __ftol();
  *param_8 = (int)lVar9;
  return;
}


