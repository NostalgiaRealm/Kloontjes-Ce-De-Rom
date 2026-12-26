
/* ==== FUN_10009b20 @ 10009b20 ==== 
 * signature: int __stdcall FUN_10009b20(int param_1, int param_2)
 * body: 10009b20-10009bbb
 */

int FUN_10009b20(int param_1,int param_2)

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
  
  local_8 = DAT_100374a0;
  local_4 = 0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_c = DAT_100374a0 * 2;
    piVar5 = &DAT_100374a8 + DAT_100374a0;
    do {
      if (DAT_1003749c < *piVar5) {
        ppuVar3 = &PTR_DAT_10025350 + local_c + DAT_1003749c;
        piVar4 = (int *)(param_1 + (local_c + DAT_1003749c) * 0x38);
        iVar6 = DAT_1003749c;
        do {
          puVar1 = *ppuVar3;
          ppuVar3 = ppuVar3 + 1;
          iVar6 = iVar6 + 1;
          iVar2 = FUN_100171d0(piVar4,(int)puVar1,param_2);
          piVar4 = piVar4 + 0xe;
          local_4 = local_4 + iVar2;
        } while (iVar6 < *piVar5);
      }
      piVar5 = piVar5 + 1;
      local_8 = local_8 + 1;
      local_c = local_c + 2;
    } while (local_8 < DAT_100374b0);
  }
  return local_4;
}


