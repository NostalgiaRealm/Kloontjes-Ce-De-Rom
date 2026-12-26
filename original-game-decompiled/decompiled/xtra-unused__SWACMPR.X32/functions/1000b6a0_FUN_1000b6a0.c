
/* ==== FUN_1000b6a0 @ 1000b6a0 ==== 
 * signature: undefined4 __stdcall FUN_1000b6a0(int param_1, undefined2 param_2)
 * body: 1000b6a0-1000b7bf
 */

undefined4 FUN_1000b6a0(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = DAT_100374a0;
  if (DAT_100374a0 < DAT_100374b0) {
    local_8 = DAT_100374a0 * 2;
    local_10 = &DAT_100374a8 + DAT_100374a0;
    do {
      local_c = DAT_1003749c;
      if (DAT_1003749c < *local_10) {
        ppuVar4 = &PTR_DAT_10025350 + local_8 + DAT_1003749c;
        piVar3 = (int *)(param_1 + (local_8 + DAT_1003749c) * 0x38);
        do {
          puVar1 = *ppuVar4;
          FUN_10016e50((undefined4 *)piVar3[9]);
          if ((DAT_10025320._1_1_ & 0xc) == 0) {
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
          iVar2 = FUN_10015d90(piVar3[9],*piVar3,*(int *)(puVar1 + 0x129c));
          if (iVar2 == 0) {
            return 0;
          }
          ppuVar4 = ppuVar4 + 1;
          piVar3 = piVar3 + 0xe;
          local_c = local_c + 1;
          *(undefined2 *)(puVar1 + 0x140a) = 0;
        } while (local_c < *local_10);
      }
      local_8 = local_8 + 2;
      local_10 = local_10 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < DAT_100374b0);
  }
  return 1;
}


