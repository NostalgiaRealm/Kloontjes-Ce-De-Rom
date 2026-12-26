
/* ==== FUN_0047bf9d @ 0047bf9d ==== 
 * signature: undefined __stdcall FUN_0047bf9d(void)
 * body: 0047bf9d-0047c0ac
 */

void FUN_0047bf9d(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  local_c = (uint)(short)DAT_00534982;
  if ((local_c & 1) == 0) {
    local_14 = (int)local_c >> 1;
    local_10 = FUN_004fba1e(0x24,0x10,local_14);
    if (local_10 == (int *)0x0) {
      FUN_004816f0(2);
    }
    else {
      iVar4 = 0;
      local_8 = 0;
      if (0 < (int)local_c) {
        do {
          iVar4 = iVar4 + 0x10;
          iVar3 = local_8 + 1;
          local_8 = local_8 + 2;
          iVar3 = (iVar3 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          local_24 = *(int *)(iVar3 + -8);
          local_20 = *(int *)(iVar3 + -4);
          iVar3 = (local_8 - (short)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          local_1c = *(int *)(iVar3 + -8);
          local_18 = *(int *)(iVar3 + -4);
          FUN_0048262f(&local_24);
          FUN_0048262f(&local_1c);
          piVar1 = (int *)(*local_10 + 4 + iVar4);
          *piVar1 = local_24;
          piVar1[1] = local_20;
          piVar1[2] = local_1c;
          piVar1[3] = local_18;
        } while (local_8 < (int)local_c);
      }
      puVar2 = (undefined4 *)*local_10;
      puVar2[1] = 1;
      *puVar2 = &PTR_FUN_00529280;
      puVar2[2] = local_14;
      local_28 = local_10;
      local_2c = 6;
      FUN_00482f0c(&local_2c);
    }
  }
  else {
    FUN_00481708(0x45);
  }
  return;
}


