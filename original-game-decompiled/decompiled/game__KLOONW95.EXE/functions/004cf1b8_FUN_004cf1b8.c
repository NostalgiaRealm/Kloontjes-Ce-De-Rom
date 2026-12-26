
/* ==== FUN_004cf1b8 @ 004cf1b8 ==== 
 * signature: undefined4 __stdcall FUN_004cf1b8(short param_1, short * param_2)
 * body: 004cf1b8-004cf383
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004cf1b8(short param_1,short *param_2)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short sStack_a;
  short sStack_8;
  short sStack_6;
  
  DAT_005354e8 = (int)*(short *)(DAT_0052adb4 + 0x3c);
  _DAT_00535500 = 0;
  _DAT_005354f8 = 0;
  _DAT_00535504 = 0;
  DAT_005354ec = 0;
  sVar8 = 1;
  DAT_005354f4 = (int)*(short *)(DAT_0052adb4 + 0x3a);
  sStack_6 = param_1;
  if (1 < param_1) {
    do {
      piVar1 = (int *)(param_2 + sVar8 * 4);
      if ((piVar1[-2] != *piVar1) || (piVar1[1] != piVar1[-1])) {
        sStack_6 = sVar8 + -1;
        break;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < param_1);
  }
  DAT_005354f0 = DAT_005354e8;
  _DAT_005354fc = DAT_005354f4;
  if ((param_1 == 1) || (param_1 == sStack_6)) {
    sVar8 = *param_2;
    sVar9 = param_2[2];
    sVar5 = 0;
    do {
      iVar6 = (int)sVar5;
      sVar5 = sVar5 + 1;
      *(int *)(DAT_005354e0 + iVar6 * 8) = (&DAT_005354e8)[iVar6 * 2] + (int)sVar8;
      iVar7 = (&DAT_005354ec)[iVar6 * 2] + (int)sVar9;
      *(int *)(DAT_005354e0 + 4 + iVar6 * 8) = iVar7;
    } while (sVar5 < 4);
    local_10 = 4;
  }
  else {
    sVar8 = param_1 + -1;
    while (((local_e = param_1 + -1, sStack_6 < sVar8 &&
            (piVar1 = (int *)(param_2 + sVar8 * 4), local_e = sVar8, piVar1[-2] == *piVar1)) &&
           (piVar1[1] == piVar1[-1]))) {
      sVar8 = sVar8 + -1;
    }
    local_10 = 0;
    local_12 = 1;
    psVar2 = param_2 + sStack_6 * 4;
    local_c = psVar2[6];
    sVar8 = sStack_6;
    sStack_a = psVar2[2];
    sStack_8 = param_2[sStack_6 * 4 + 4];
    sVar9 = *psVar2;
    do {
      sVar5 = local_c;
      if (local_e == sVar8) {
        local_12 = -1;
      }
      sVar8 = sVar8 + local_12;
      local_c = sStack_a;
      sVar3 = param_2[sVar8 * 4];
      sVar4 = (param_2 + sVar8 * 4)[2];
      while ((sVar9 == sVar3 && (sStack_a == sVar4))) {
        sVar8 = sVar8 + local_12;
        sVar3 = param_2[sVar8 * 4];
        sVar4 = (param_2 + sVar8 * 4)[2];
      }
      sVar5 = FUN_004cf05f(sStack_8,sVar5,sVar9,sStack_a,sVar3,sVar4);
      iVar7 = CONCAT22(extraout_var,sVar5);
      local_10 = local_10 + sVar5;
      sStack_a = sVar4;
      sStack_8 = sVar9;
      sVar9 = sVar3;
    } while (sVar8 != sStack_6);
  }
  return CONCAT22((short)((uint)iVar7 >> 0x10),local_10);
}


