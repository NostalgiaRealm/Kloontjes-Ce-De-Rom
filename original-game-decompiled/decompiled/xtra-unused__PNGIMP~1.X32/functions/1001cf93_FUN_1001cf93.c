
/* ==== FUN_1001cf93 @ 1001cf93 ==== 
 * signature: bool __cdecl FUN_1001cf93(int param_1, int param_2, int param_3)
 * body: 1001cf93-1001d145
 */

bool __cdecl FUN_1001cf93(int param_1,int param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  uint local_14;
  int local_c;
  uint local_8;
  
  *(short *)(*(int *)(param_1 + 0x1698) + *(int *)(param_1 + 0x1694) * 2) = (short)param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x1694) + *(int *)(param_1 + 0x168c)) = (undefined1)param_3;
  *(int *)(param_1 + 0x1694) = *(int *)(param_1 + 0x1694) + 1;
  if (param_2 == 0) {
    psVar1 = (short *)(param_1 + 0x88 + param_3 * 4);
    *psVar1 = *psVar1 + 1;
  }
  else {
    *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + 1;
    psVar1 = (short *)(param_1 + 0x48c + (uint)(byte)(&DAT_10033808)[param_3] * 4);
    *psVar1 = *psVar1 + 1;
    if (param_2 - 1U < 0x100) {
      bVar2 = (&DAT_10033607)[param_2];
    }
    else {
      bVar2 = (&DAT_10033708)[param_2 - 1U >> 7];
    }
    local_14 = (uint)bVar2;
    psVar1 = (short *)(param_1 + 0x97c + local_14 * 4);
    *psVar1 = *psVar1 + 1;
  }
  if ((2 < *(int *)(param_1 + 0x78)) && ((*(uint *)(param_1 + 0x1694) & 0xfff) == 0)) {
    local_8 = *(int *)(param_1 + 0x1694) << 3;
    for (local_c = 0; local_c < 0x1e; local_c = local_c + 1) {
      local_8 = local_8 + (uint)*(ushort *)(param_1 + 0x97c + local_c * 4) *
                          (*(int *)(&DAT_10030670 + local_c * 4) + 5);
    }
    if ((*(uint *)(param_1 + 0x16a8) < *(uint *)(param_1 + 0x1694) >> 1) &&
       (local_8 >> 3 < (uint)(*(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x50)) >> 1)) {
      return true;
    }
  }
  return *(int *)(param_1 + 0x1690) + -1 == *(int *)(param_1 + 0x1694);
}


