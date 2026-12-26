
/* ==== FUN_1001f7f0 @ 1001f7f0 ==== 
 * signature: undefined4 __cdecl FUN_1001f7f0(int param_1, int param_2, int param_3, int param_4, int param_5, int * param_6)
 * body: 1001f7f0-1001fad4;1001fada-1001fc61;1001fc67-1001fd50
 */

undefined4 __cdecl
FUN_1001f7f0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_28;
  byte *local_24;
  uint local_1c;
  uint local_18;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  
  local_c = (byte *)*param_6;
  local_38 = param_6[1];
  local_18 = *(uint *)(param_5 + 0x20);
  local_30 = *(uint *)(param_5 + 0x1c);
  local_10 = *(byte **)(param_5 + 0x30);
  if (local_10 < *(byte **)(param_5 + 0x2c)) {
    local_34 = (*(int *)(param_5 + 0x2c) - (int)local_10) - 1;
  }
  else {
    local_34 = *(int *)(param_5 + 0x28) - (int)local_10;
  }
  uVar3 = *(uint *)(&DAT_10030ac8 + param_1 * 4);
  uVar4 = *(uint *)(&DAT_10030ac8 + param_2 * 4);
LAB_1001f86c:
  for (; local_30 < 0x14; local_30 = local_30 + 8) {
    local_38 = local_38 - 1;
    bVar2 = *local_c;
    local_c = local_c + 1;
    local_18 = local_18 | (uint)bVar2 << ((byte)local_30 & 0x1f);
  }
  local_24 = (byte *)((uVar3 & local_18) * 8 + param_3);
  local_28 = (uint)*local_24;
  if (local_28 != 0) {
LAB_1001f8f4:
    local_18 = local_18 >> (local_24[1] & 0x1f);
    local_30 = local_30 - local_24[1];
    if ((local_28 & 0x10) == 0) goto LAB_1001fb84;
    local_28 = local_28 & 0xf;
    local_1c = (*(uint *)(&DAT_10030ac8 + local_28 * 4) & local_18) + *(int *)(local_24 + 4);
    local_18 = local_18 >> (sbyte)local_28;
    for (local_30 = local_30 - local_28; local_30 < 0xf; local_30 = local_30 + 8) {
      local_38 = local_38 - 1;
      bVar2 = *local_c;
      local_c = local_c + 1;
      local_18 = local_18 | (uint)bVar2 << ((byte)local_30 & 0x1f);
    }
    local_24 = (byte *)((uVar4 & local_18) * 8 + param_4);
    bVar2 = *local_24;
    while( true ) {
      local_28 = (uint)bVar2;
      local_18 = local_18 >> (local_24[1] & 0x1f);
      local_30 = local_30 - local_24[1];
      if ((bVar2 & 0x10) != 0) break;
      if ((bVar2 & 0x40) != 0) {
        param_6[6] = (int)s_invalid_distance_code_10030b0c;
        iVar1 = (int)local_c - (local_30 >> 3);
        *(uint *)(param_5 + 0x20) = local_18;
        *(uint *)(param_5 + 0x1c) = local_30 & 7;
        param_6[1] = local_38 + (local_30 >> 3);
        param_6[2] = param_6[2] + (iVar1 - *param_6);
        *param_6 = iVar1;
        *(byte **)(param_5 + 0x30) = local_10;
        return 0xfffffffd;
      }
      local_24 = (byte *)((*(uint *)(&DAT_10030ac8 + local_28 * 4) & local_18) * 8 +
                         *(int *)(local_24 + 4));
      bVar2 = *local_24;
    }
    local_28 = local_28 & 0xf;
    for (; local_30 < local_28; local_30 = local_30 + 8) {
      local_38 = local_38 - 1;
      bVar2 = *local_c;
      local_c = local_c + 1;
      local_18 = local_18 | (uint)bVar2 << ((byte)local_30 & 0x1f);
    }
    uVar5 = (*(uint *)(&DAT_10030ac8 + local_28 * 4) & local_18) + *(int *)(local_24 + 4);
    local_18 = local_18 >> (sbyte)local_28;
    local_30 = local_30 - local_28;
    local_34 = local_34 - local_1c;
    if ((uint)((int)local_10 - *(int *)(param_5 + 0x24)) < uVar5) {
      local_28 = uVar5 - ((int)local_10 - *(int *)(param_5 + 0x24));
      local_14 = (byte *)(*(int *)(param_5 + 0x28) - local_28);
      if (local_28 < local_1c) {
        local_1c = local_1c - local_28;
        do {
          *local_10 = *local_14;
          local_14 = local_14 + 1;
          local_10 = local_10 + 1;
          local_28 = local_28 - 1;
        } while (local_28 != 0);
        local_14 = *(byte **)(param_5 + 0x24);
      }
    }
    else {
      local_14 = local_10 + -uVar5;
      *local_10 = *local_14;
      local_10[1] = local_14[1];
      local_14 = local_14 + 2;
      local_10 = local_10 + 2;
      local_1c = local_1c - 2;
    }
    do {
      *local_10 = *local_14;
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
    goto LAB_1001fcd7;
  }
  local_18 = local_18 >> (local_24[1] & 0x1f);
  local_30 = local_30 - local_24[1];
  *local_10 = local_24[4];
  local_10 = local_10 + 1;
  local_34 = local_34 - 1;
  goto LAB_1001fcd7;
LAB_1001fb84:
  if ((local_28 & 0x40) != 0) {
    if ((local_28 & 0x20) != 0) {
      iVar1 = (int)local_c - (local_30 >> 3);
      *(uint *)(param_5 + 0x20) = local_18;
      *(uint *)(param_5 + 0x1c) = local_30 & 7;
      param_6[1] = local_38 + (local_30 >> 3);
      param_6[2] = param_6[2] + (iVar1 - *param_6);
      *param_6 = iVar1;
      *(byte **)(param_5 + 0x30) = local_10;
      return 1;
    }
    param_6[6] = (int)s_invalid_literal_length_code_10030b24;
    iVar1 = (int)local_c - (local_30 >> 3);
    *(uint *)(param_5 + 0x20) = local_18;
    *(uint *)(param_5 + 0x1c) = local_30 & 7;
    param_6[1] = local_38 + (local_30 >> 3);
    param_6[2] = param_6[2] + (iVar1 - *param_6);
    *param_6 = iVar1;
    *(byte **)(param_5 + 0x30) = local_10;
    return 0xfffffffd;
  }
  local_24 = (byte *)((*(uint *)(&DAT_10030ac8 + local_28 * 4) & local_18) * 8 +
                     *(int *)(local_24 + 4));
  local_28 = (uint)*local_24;
  if (local_28 == 0) goto code_r0x1001fbbe;
  goto LAB_1001f8f4;
code_r0x1001fbbe:
  local_18 = local_18 >> (local_24[1] & 0x1f);
  local_30 = local_30 - local_24[1];
  *local_10 = local_24[4];
  local_10 = local_10 + 1;
  local_34 = local_34 - 1;
LAB_1001fcd7:
  if ((local_34 < 0x102) || (local_38 < 10)) {
    iVar1 = (int)local_c - (local_30 >> 3);
    *(uint *)(param_5 + 0x20) = local_18;
    *(uint *)(param_5 + 0x1c) = local_30 & 7;
    param_6[1] = local_38 + (local_30 >> 3);
    param_6[2] = param_6[2] + (iVar1 - *param_6);
    *param_6 = iVar1;
    *(byte **)(param_5 + 0x30) = local_10;
    return 0;
  }
  goto LAB_1001f86c;
}


