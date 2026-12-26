
/* ==== FUN_10011cc0 @ 10011cc0 ==== 
 * signature: int __stdcall FUN_10011cc0(int param_1, int param_2)
 * body: 10011cc0-10011d5b
 */

int FUN_10011cc0(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_c;
  int local_8;
  int local_4;
  
  local_8 = DAT_10033780;
  local_c = 0;
  if (DAT_10033780 < DAT_10033790) {
    local_4 = DAT_10033780 * 2;
    piVar5 = &DAT_10033788 + DAT_10033780;
    do {
      if (DAT_10033774 < *piVar5) {
        ppuVar3 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
        piVar4 = (int *)(param_1 + (local_4 + DAT_10033774) * 0x38);
        iVar6 = DAT_10033774;
        do {
          puVar1 = *ppuVar3;
          ppuVar3 = ppuVar3 + 1;
          iVar6 = iVar6 + 1;
          iVar2 = thunk_FUN_1000fca0(piVar4,(int)puVar1,param_2);
          piVar4 = piVar4 + 0xe;
          local_c = local_c + iVar2;
        } while (iVar6 < *piVar5);
      }
      piVar5 = piVar5 + 1;
      local_8 = local_8 + 1;
      local_4 = local_4 + 2;
    } while (local_8 < DAT_10033790);
  }
  return local_c;
}


