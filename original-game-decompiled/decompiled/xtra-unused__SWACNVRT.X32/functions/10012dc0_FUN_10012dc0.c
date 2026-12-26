
/* ==== FUN_10012dc0 @ 10012dc0 ==== 
 * signature: undefined4 __stdcall FUN_10012dc0(int param_1, undefined2 param_2)
 * body: 10012dc0-10012edf
 */

undefined4 FUN_10012dc0(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  local_8 = DAT_10033780;
  if (DAT_10033780 < DAT_10033790) {
    local_4 = DAT_10033780 * 2;
    local_c = &DAT_10033788 + DAT_10033780;
    do {
      local_10 = DAT_10033774;
      if (DAT_10033774 < *local_c) {
        ppuVar4 = &PTR_DAT_10085968 + local_4 + DAT_10033774;
        piVar3 = (int *)(param_1 + (local_4 + DAT_10033774) * 0x38);
        do {
          puVar1 = *ppuVar4;
          thunk_FUN_1000f870((undefined4 *)piVar3[9]);
          if ((DAT_10085938._1_1_ & 0xc) == 0) {
            *(undefined2 *)piVar3[9] = param_2;
          }
          else {
            *(undefined2 *)piVar3[9] = 0;
            puVar5 = (undefined4 *)piVar3[0xc];
            for (iVar2 = 0x120; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
            *(undefined4 *)(puVar1 + 0x14a8) = 0;
            puVar5 = (undefined4 *)(puVar1 + 0x140c);
            for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = 0;
              puVar5 = puVar5 + 1;
            }
          }
          iVar2 = thunk_FUN_10022050(piVar3[9],*piVar3,*(int *)(puVar1 + 0x129c));
          if (iVar2 == 0) {
            return 0;
          }
          ppuVar4 = ppuVar4 + 1;
          piVar3 = piVar3 + 0xe;
          local_10 = local_10 + 1;
          *(undefined2 *)(puVar1 + 0x140a) = 0;
        } while (local_10 < *local_c);
      }
      local_4 = local_4 + 2;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_8 < DAT_10033790);
  }
  return 1;
}


