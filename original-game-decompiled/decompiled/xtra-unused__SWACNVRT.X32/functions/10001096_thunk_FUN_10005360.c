
/* ==== thunk_FUN_10005360 @ 10001096 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10005360(int * param_1, undefined2 * param_2, int param_3, undefined2 * param_4, int * param_5)
 * body: 10001096-1000109a
 * thunk to: FUN_10005360
 */

undefined4
thunk_FUN_10005360(int *param_1,undefined2 *param_2,int param_3,undefined2 *param_4,int *param_5)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *extraout_ECX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  short *psVar9;
  int *piVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iStack_c;
  
  iVar3 = FUN_10004f80(param_1,param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iStack_c = 0;
  piVar4 = param_1;
  if (DAT_1008c9ec != 0) {
    __adj_fdiv_m64(param_1[6],param_1[7]);
    piVar4 = extraout_ECX;
  }
  piVar4 = (int *)(piVar4[1] * 4 + DAT_10078164);
  lVar11 = __ftol();
  param_1[0xb] = (uint)param_1[8] >> 0x14;
  if ((int)(param_1[0xd] + ((uint)param_1[8] >> 0x14)) < param_1[0xc]) {
    do {
      if (1.0 <= *(double *)(param_1 + 6)) {
        uVar6 = param_1[8];
        uVar7 = (uVar6 & 0xff800) >> 0xb;
        iVar3 = 0;
        psVar9 = (short *)(param_1[0xb] * 2 + *param_1);
        piVar10 = (int *)(DAT_10078160 + uVar7 * 4);
        psVar2 = psVar9;
        for (piVar8 = (int *)(DAT_10078164 + uVar7 * 4); piVar8 < piVar4; piVar8 = piVar8 + 0x200) {
          iVar1 = *piVar10;
          piVar10 = piVar10 + 0x200;
          iVar3 = iVar3 + ((((int)(iVar1 * (uVar6 & 0x7ff) * 0x20) >> 0x10) + *piVar8) *
                           (int)*psVar2 >> 1);
          psVar2 = psVar2 + -1;
        }
        uVar6 = 0x100000 - (uVar6 & 0xfffff);
        uVar7 = (uVar6 & 0xff800) >> 0xb;
        piVar10 = (int *)(DAT_10078160 + uVar7 * 4);
        for (piVar8 = (int *)(DAT_10078164 + uVar7 * 4); piVar8 < piVar4; piVar8 = piVar8 + 0x200) {
          psVar9 = psVar9 + 1;
          iVar1 = *piVar10;
          piVar10 = piVar10 + 0x200;
          iVar3 = iVar3 + ((((int)(iVar1 * (uVar6 & 0x7ff) * 0x20) >> 0x10) + *piVar8) *
                           (int)*psVar9 >> 1);
        }
      }
      else {
        iVar3 = 0;
        lVar12 = __ftol();
        uVar6 = (uint)lVar12;
        psVar9 = (short *)(param_1[0xb] * 2 + *param_1);
        lVar12 = __ftol();
        iVar1 = param_1[1];
        uVar7 = (uVar6 & 0xff800) >> 0xb;
        psVar2 = psVar9;
        while ((int)uVar7 < iVar1) {
          uVar5 = uVar6 & 0x7ff;
          uVar6 = uVar6 + (int)lVar12;
          iVar3 = iVar3 + ((((int)(*(int *)(DAT_10078160 + uVar7 * 4) * uVar5 * 0x20) >> 0x10) +
                           *(int *)(DAT_10078164 + uVar7 * 4)) * (int)*psVar2 >> 1);
          psVar2 = psVar2 + -1;
          uVar7 = (int)uVar6 >> 0xb;
        }
        lVar13 = __ftol();
        uVar7 = (uint)lVar13;
        uVar6 = (uVar7 & 0xff800) >> 0xb;
        while ((int)uVar6 < iVar1) {
          psVar9 = psVar9 + 1;
          uVar5 = uVar7 & 0x7ff;
          uVar7 = uVar7 + (int)lVar12;
          iVar3 = iVar3 + ((((int)(*(int *)(DAT_10078160 + uVar6 * 4) * uVar5 * 0x20) >> 0x10) +
                           *(int *)(DAT_10078164 + uVar6 * 4)) * (int)*psVar9 >> 1);
          uVar6 = (int)uVar7 >> 0xb;
        }
      }
      iVar3 = iVar3 >> 0xf;
      if (iVar3 < 0x8000) {
        if (iVar3 < -0x8000) {
          iVar3 = -0x8000;
        }
      }
      else {
        iVar3 = 0x7fff;
      }
      *param_4 = (short)iVar3;
      iStack_c = iStack_c + 1;
      if (param_1[10] <= iStack_c) break;
      uVar6 = (int)lVar11 + param_1[8];
      param_1[8] = uVar6;
      uVar6 = uVar6 >> 0x14;
      param_1[0xb] = uVar6;
      param_4 = param_4 + 1;
    } while ((int)(param_1[0xd] + uVar6) < param_1[0xc]);
  }
  FUN_10004fd0(param_1);
  param_1[8] = param_1[0xb] * 0x100000 + (param_1[8] & 0xfffffU);
  *param_5 = iStack_c;
  return 1;
}


