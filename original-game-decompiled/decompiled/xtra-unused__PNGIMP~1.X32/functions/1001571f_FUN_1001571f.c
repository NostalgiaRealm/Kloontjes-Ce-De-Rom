
/* ==== FUN_1001571f @ 1001571f ==== 
 * signature: undefined __cdecl FUN_1001571f(int * param_1, int param_2)
 * body: 1001571f-10015de1
 */

void __cdecl FUN_1001571f(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte local_98;
  byte *local_94;
  uint local_90;
  byte *local_8c;
  uint local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  uint local_74;
  byte *local_70;
  uint local_68;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  uint local_58;
  byte *local_54;
  uint local_4c;
  byte *local_48;
  byte *local_44;
  uint local_40;
  byte *local_3c;
  uint local_34;
  byte *local_30;
  byte *local_2c;
  uint local_28;
  byte *local_24;
  uint local_1c;
  uint local_14;
  byte *local_c;
  
  iVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
  local_94 = (byte *)param_1[0x2b];
  local_78 = (byte *)param_1[0x2a];
  local_14 = 0xffffffff;
  if (((*(byte *)(param_1 + 0x38) & 8) != 0) && ((char)param_1[0x38] != '\b')) {
    local_1c = 0;
    local_24 = local_78;
    for (local_28 = 0; local_24 = local_24 + 1, local_28 < *(uint *)(param_2 + 4);
        local_28 = local_28 + 1) {
      uVar4 = (uint)*local_24;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_1c = local_1c + uVar4;
    }
    local_14 = local_1c;
  }
  local_c = local_78;
  if ((*(byte *)(param_1 + 0x38) & 0x10) != 0) {
    local_34 = 0;
    local_40 = 0;
    local_30 = (byte *)param_1[0x2c];
    local_3c = local_78;
    while( true ) {
      local_30 = local_30 + 1;
      local_3c = local_3c + 1;
      local_2c = local_78;
      if (iVar3 <= (int)local_40) break;
      *local_30 = *local_3c;
      uVar4 = (uint)*local_30;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_34 = local_34 + uVar4;
      local_40 = local_40 + 1;
    }
    for (; local_2c = local_2c + 1, local_40 < *(uint *)(param_2 + 4); local_40 = local_40 + 1) {
      *local_30 = *local_3c - *local_2c;
      uVar4 = (uint)*local_30;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_34 = local_34 + uVar4;
      local_3c = local_3c + 1;
      local_30 = local_30 + 1;
    }
    if (local_34 < local_14) {
      local_14 = local_34;
      local_c = (byte *)param_1[0x2c];
    }
  }
  if ((*(byte *)(param_1 + 0x38) & 0x20) != 0) {
    local_4c = 0;
    local_58 = 0;
    local_48 = (byte *)param_1[0x2d];
    local_54 = local_78;
    local_44 = local_94;
    while( true ) {
      local_44 = local_44 + 1;
      local_48 = local_48 + 1;
      local_54 = local_54 + 1;
      if (*(uint *)(param_2 + 4) <= local_58) break;
      *local_48 = *local_54 - *local_44;
      uVar4 = (uint)*local_48;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_4c = local_4c + uVar4;
      local_58 = local_58 + 1;
    }
    if (local_4c < local_14) {
      local_14 = local_4c;
      local_c = (byte *)param_1[0x2d];
    }
  }
  if ((*(byte *)(param_1 + 0x38) & 0x40) != 0) {
    local_68 = 0;
    local_74 = 0;
    local_64 = (byte *)param_1[0x2e];
    local_70 = local_78;
    local_60 = local_94;
    while( true ) {
      local_60 = local_60 + 1;
      local_64 = local_64 + 1;
      local_70 = local_70 + 1;
      local_5c = local_78;
      if (iVar3 <= (int)local_74) break;
      *local_64 = *local_70 - (char)((int)(uint)*local_60 >> 1);
      uVar4 = (uint)*local_64;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_68 = local_68 + uVar4;
      local_74 = local_74 + 1;
    }
    for (; local_5c = local_5c + 1, local_74 < *(uint *)(param_2 + 4); local_74 = local_74 + 1) {
      *local_64 = *local_70 - (char)(((uint)*local_5c + (uint)*local_60) / 2);
      uVar4 = (uint)*local_64;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_68 = local_68 + uVar4;
      local_70 = local_70 + 1;
      local_60 = local_60 + 1;
      local_64 = local_64 + 1;
    }
    if (local_68 < local_14) {
      local_14 = local_68;
      local_c = (byte *)param_1[0x2e];
    }
  }
  if ((*(byte *)(param_1 + 0x38) & 0x80) != 0) {
    local_84 = 0;
    local_90 = 0;
    local_80 = (byte *)param_1[0x2f];
    local_8c = local_78;
    local_7c = local_94;
    while( true ) {
      local_7c = local_7c + 1;
      local_80 = local_80 + 1;
      local_8c = local_8c + 1;
      if (iVar3 <= (int)local_90) break;
      *local_80 = *local_8c - *local_7c;
      uVar4 = (uint)*local_80;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_84 = local_84 + uVar4;
      local_90 = local_90 + 1;
    }
    while( true ) {
      local_78 = local_78 + 1;
      local_94 = local_94 + 1;
      if (*(uint *)(param_2 + 4) <= local_90) break;
      bVar1 = *local_7c;
      bVar2 = *local_94;
      local_98 = *local_78;
      iVar3 = ((uint)bVar1 + (uint)local_98) - (uint)bVar2;
      iVar5 = FUN_10020d20(iVar3 - (uint)local_98);
      iVar6 = FUN_10020d20(iVar3 - (uint)bVar1);
      iVar3 = FUN_10020d20(iVar3 - (uint)bVar2);
      if (((iVar6 < iVar5) || (iVar3 < iVar5)) && (local_98 = bVar2, iVar6 <= iVar3)) {
        local_98 = bVar1;
      }
      *local_80 = *local_8c - local_98;
      uVar4 = (uint)*local_80;
      if (0x7f < uVar4) {
        uVar4 = 0x100 - uVar4;
      }
      local_84 = local_84 + uVar4;
      local_90 = local_90 + 1;
      local_8c = local_8c + 1;
      local_7c = local_7c + 1;
      local_80 = local_80 + 1;
    }
    if (local_84 < local_14) {
      local_c = (byte *)param_1[0x2f];
    }
  }
  FUN_10015de2(param_1,local_c);
  return;
}


