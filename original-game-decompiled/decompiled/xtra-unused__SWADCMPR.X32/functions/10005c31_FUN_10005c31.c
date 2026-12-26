
/* ==== FUN_10005c31 @ 10005c31 ==== 
 * signature: undefined __cdecl FUN_10005c31(undefined4 param_1, int param_2, int param_3)
 * body: 10005c31-10005dd9
 */

void __cdecl FUN_10005c31(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  short *local_18;
  int local_8;
  
  iVar3 = (int)DAT_10020b24;
  local_8 = 0;
  if ((-(uint)(DAT_10020b2e == 1) & 2) != 0xfffffffa) {
    piVar7 = &DAT_100118b0;
    psVar6 = (short *)(&DAT_10020940 + param_2 * 0x7c);
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
      iVar8 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + local_8) * 4;
      iVar2 = *piVar7;
      piVar7 = piVar7 + 1;
      FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),*(int *)(&DAT_10011ac8 + iVar8),
                   *(int *)(&DAT_10011acc + iVar8),
                   ((*(short *)(param_3 + 0x1e) * iVar2 + (int)sVar1) *
                    (*(short *)(param_3 + 0x20) + 1) * 2 + 0xd2) - (int)*(short *)(param_3 + 4));
      local_8 = local_8 + 1;
    } while (local_8 < (int)((-(uint)(DAT_10020b2e == 1) & 2) + 6));
  }
  iVar8 = 3;
  if (3 < *(short *)(param_3 + 0x28)) {
    do {
      iVar4 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar8) * 4;
      iVar2 = *(int *)(&DAT_10011b28 + iVar4);
      iVar4 = *(int *)(&DAT_10011b24 + iVar4);
      local_18 = (short *)(param_3 + 0x14);
      local_8 = 0;
      local_20 = 3;
      psVar6 = (short *)(&DAT_1002096e + (param_2 * 0x3e + iVar8) * 2);
      do {
        iVar5 = *(int *)(&DAT_10011b24 + ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar8) * 4) * 3 +
                local_8;
        sVar1 = *psVar6;
        psVar6 = psVar6 + 0xd;
        FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),iVar5,(iVar2 - iVar4) + iVar5,
                     (((*(short *)(param_3 + 0x20) + 1) * (int)sVar1 + *local_18 * 4) * 2 + 0xd2) -
                     (int)*(short *)(param_3 + 4));
        local_18 = local_18 + 1;
        local_8 = local_8 + (iVar2 - iVar4);
        local_20 = local_20 + -1;
      } while (local_20 != 0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(short *)(param_3 + 0x28));
  }
  return;
}


