
/* ==== FUN_10003c57 @ 10003c57 ==== 
 * signature: undefined __cdecl FUN_10003c57(int param_1, int param_2, int param_3)
 * body: 10003c57-10003cf6
 */

void __cdecl FUN_10003c57(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  puVar5 = &DAT_1001a920 + param_3 * 0x240;
  iVar4 = 0;
  iVar2 = (param_2 - param_1) / 3;
  if (param_1 < param_1 + iVar2) {
    local_18 = iVar2;
    local_14 = &DAT_1001bb20 + param_3 * 0x240 + param_1 + iVar2 * 2;
    local_10 = &DAT_1001bb20 + param_3 * 0x240 + param_1 + iVar2;
    local_c = &DAT_1001bb20 + param_3 * 0x240 + param_1;
    do {
      puVar5[iVar4] = *local_c;
      puVar5[iVar4 + 1] = *local_10;
      puVar5[iVar4 + 2] = *local_14;
      iVar4 = iVar4 + 3;
      local_18 = local_18 + -1;
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_18 != 0);
  }
  iVar2 = iVar2 * 3;
  if (0 < iVar2) {
    puVar3 = &DAT_1001bb20 + param_3 * 0x240 + param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


