
/* ==== FUN_10012c20 @ 10012c20 ==== 
 * signature: undefined __stdcall FUN_10012c20(int param_1, int param_2)
 * body: 10012c20-10012d66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10012c20(int param_1,int param_2)

{
  undefined *puVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined **ppuVar5;
  int local_1c;
  int *local_18;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = DAT_10033780;
  sVar2 = 0;
  local_c = 0;
  if (DAT_10033780 < DAT_10033790) {
    local_4 = DAT_10033780 * 2;
    local_18 = &DAT_10033788 + DAT_10033780;
    do {
      local_1c = DAT_10033774;
      if (DAT_10033774 < *local_18) {
        ppuVar5 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
        puVar3 = (undefined4 *)(param_1 + (local_4 + DAT_10033774) * 0x38);
        sVar4 = sVar2;
        do {
          puVar1 = *ppuVar5;
          thunk_FUN_1000f3a0((int)puVar1,puVar3,-1,param_2,DAT_1003e0d4);
          local_c = local_c + *(int *)(puVar1 + 0x13e0);
          *(ushort *)(puVar1 + 0x140a) = *(ushort *)(puVar1 + 0x140a) | *(ushort *)(puVar1 + 0x1408)
          ;
          sVar2 = *(short *)puVar3[9];
          if (*(short *)puVar3[9] <= sVar4) {
            sVar2 = sVar4;
          }
          ppuVar5 = ppuVar5 + 1;
          puVar3 = puVar3 + 0xe;
          local_1c = local_1c + 1;
          sVar4 = sVar2;
        } while (local_1c < *local_18);
      }
      local_4 = local_4 + 2;
      local_18 = local_18 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_10033790);
  }
  _DAT_1003e0b0 = local_c;
  return;
}


