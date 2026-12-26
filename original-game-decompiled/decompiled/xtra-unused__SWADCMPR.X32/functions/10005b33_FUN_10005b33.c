
/* ==== FUN_10005b33 @ 10005b33 ==== 
 * signature: undefined __cdecl FUN_10005b33(undefined4 param_1, int param_2, int param_3)
 * body: 10005b33-10005c30
 */

void __cdecl FUN_10005b33(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int local_1c;
  short *local_14;
  int local_c;
  
  iVar3 = (int)DAT_10020b24;
  iVar7 = 0;
  if (0 < *(short *)(param_3 + 0x28)) {
    do {
      iVar4 = ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar7) * 4;
      iVar2 = *(int *)(&DAT_10011b28 + iVar4);
      iVar4 = *(int *)(&DAT_10011b24 + iVar4);
      local_14 = (short *)(param_3 + 0x14);
      local_c = 0;
      local_1c = 3;
      psVar6 = (short *)(&DAT_1002096e + (param_2 * 0x3e + iVar7) * 2);
      do {
        iVar5 = *(int *)(&DAT_10011b24 + ((DAT_10020b30 * 3 + iVar3) * 0x25 + iVar7) * 4) * 3 +
                local_c;
        sVar1 = *psVar6;
        psVar6 = psVar6 + 0xd;
        FUN_10005a72((int)(&DAT_1001bb20 + param_2 * 0x240),iVar5,(iVar2 - iVar4) + iVar5,
                     (((*(short *)(param_3 + 0x20) + 1) * (int)sVar1 + *local_14 * 4) * 2 + 0xd2) -
                     (int)*(short *)(param_3 + 4));
        local_14 = local_14 + 1;
        local_c = local_c + (iVar2 - iVar4);
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(short *)(param_3 + 0x28));
  }
  return;
}


