
/* ==== FUN_100059c0 @ 100059c0 ==== 
 * signature: undefined __cdecl FUN_100059c0(undefined4 param_1, int param_2, int param_3)
 * body: 100059c0-10005a71
 */

void __cdecl FUN_100059c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int *piVar6;
  int local_8;
  
  iVar4 = (int)DAT_10020b24;
  local_8 = 0;
  if (0 < *(short *)(param_3 + 0x28)) {
    piVar6 = &DAT_100118b0;
    psVar5 = (short *)(&DAT_10020940 + param_2 * 0x7c);
    do {
      sVar2 = *psVar5;
      psVar5 = psVar5 + 1;
      iVar1 = ((DAT_10020b30 * 3 + iVar4) * 0x25 + local_8) * 4;
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),*(int *)(&DAT_10011ac8 + iVar1),
                   *(int *)(&DAT_10011acc + iVar1),
                   ((*(short *)(param_3 + 0x1e) * iVar3 + (int)sVar2) *
                    (*(short *)(param_3 + 0x20) + 1) * 2 + 0xd2) - (int)*(short *)(param_3 + 4));
      local_8 = local_8 + 1;
    } while (local_8 < *(short *)(param_3 + 0x28));
  }
  return;
}


