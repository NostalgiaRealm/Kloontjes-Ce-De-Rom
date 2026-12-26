
/* ==== FUN_1000a6c0 @ 1000a6c0 ==== 
 * signature: undefined __stdcall FUN_1000a6c0(int param_1, int param_2)
 * body: 1000a6c0-1000a806
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000a6c0(int param_1,int param_2)

{
  undefined *puVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined **ppuVar5;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = DAT_100374a0;
  sVar2 = 0;
  local_8 = 0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_10 = DAT_100374a0 * 2;
    local_18 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_14 = DAT_1003749c;
      if (DAT_1003749c < *local_18) {
        ppuVar5 = &PTR_DAT_10025350 + local_10 + DAT_1003749c;
        puVar3 = (undefined4 *)(param_1 + (local_10 + DAT_1003749c) * 0x38);
        sVar4 = sVar2;
        do {
          puVar1 = *ppuVar5;
          FUN_10016a70((int)puVar1,puVar3,-1,param_2,DAT_1006b184);
          local_8 = local_8 + *(int *)(puVar1 + 0x13e0);
          *(ushort *)(puVar1 + 0x140a) = *(ushort *)(puVar1 + 0x140a) | *(ushort *)(puVar1 + 0x1408)
          ;
          sVar2 = *(short *)puVar3[9];
          if (*(short *)puVar3[9] <= sVar4) {
            sVar2 = sVar4;
          }
          ppuVar5 = ppuVar5 + 1;
          puVar3 = puVar3 + 0xe;
          local_14 = local_14 + 1;
          sVar4 = sVar2;
        } while (local_14 < *local_18);
      }
      local_10 = local_10 + 2;
      local_18 = local_18 + 1;
      local_c = local_c + 1;
    } while (local_c < DAT_100374b0);
  }
  _DAT_1006b160 = local_8;
  return;
}


