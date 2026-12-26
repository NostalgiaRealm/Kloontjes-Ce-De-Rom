
/* ==== FUN_100162fa @ 100162fa ==== 
 * signature: undefined __cdecl FUN_100162fa(uint * param_1, byte * param_2, byte * param_3)
 * body: 100162fa-10016798
 */

void __cdecl FUN_100162fa(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  uint local_58;
  byte *local_54;
  int local_4c;
  int local_48;
  uint local_44;
  byte *local_40;
  int local_38;
  uint local_34;
  byte *local_30;
  byte local_2c;
  uint local_28 [4];
  int local_18;
  int local_14 [4];
  
  if (((param_2 != (byte *)0x0) && (param_1 != (uint *)0x0)) && ((char)param_1[2] != '\x03')) {
    if ((param_1[2] & 2) == 0) {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      bVar1 = param_3[3];
      local_18 = 1;
    }
    else {
      local_14[0] = (uint)*(byte *)((int)param_1 + 9) - (uint)*param_3;
      bVar1 = *param_3;
      local_14[1] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[1];
      local_28[1] = (uint)param_3[1];
      local_14[2] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[2];
      local_28[2] = (uint)param_3[2];
      local_18 = 3;
    }
    local_28[0] = (uint)bVar1;
    if ((param_1[2] & 4) != 0) {
      local_14[local_18] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      local_28[local_18] = (uint)param_3[4];
      local_18 = local_18 + 1;
    }
    if (*(byte *)((int)param_1 + 9) < 8) {
      if ((param_3[3] == 1) && (*(char *)((int)param_1 + 9) == '\x02')) {
        local_2c = 0x55;
      }
      else if ((*(char *)((int)param_1 + 9) == '\x04') && (param_3[3] == 3)) {
        local_2c = 0x11;
      }
      else {
        local_2c = 0xff;
      }
      local_30 = param_2;
      for (local_34 = 0; local_34 < param_1[1]; local_34 = local_34 + 1) {
        bVar1 = *local_30;
        *local_30 = 0;
        for (local_38 = local_14[0]; (int)-local_28[0] < local_38; local_38 = local_38 - local_28[0]
            ) {
          if (local_38 < 1) {
            *local_30 = (byte)((int)(uint)bVar1 >> (-(byte)local_38 & 0x1f)) & local_2c | *local_30;
          }
          else {
            *local_30 = bVar1 << ((byte)local_38 & 0x1f) | *local_30;
          }
        }
        local_30 = local_30 + 1;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\b') {
      local_40 = param_2;
      for (local_44 = 0; local_44 < *param_1; local_44 = local_44 + 1) {
        for (local_4c = 0; local_4c < local_18; local_4c = local_4c + 1) {
          bVar1 = *local_40;
          *local_40 = 0;
          for (local_48 = local_14[local_4c]; (int)-local_28[local_4c] < local_48;
              local_48 = local_48 - local_28[local_4c]) {
            if (local_48 < 1) {
              *local_40 = (byte)((int)(uint)bVar1 >> (-(byte)local_48 & 0x1f)) | *local_40;
            }
            else {
              *local_40 = bVar1 << ((byte)local_48 & 0x1f) | *local_40;
            }
          }
          local_40 = local_40 + 1;
        }
      }
    }
    else {
      local_54 = param_2;
      for (local_58 = 0; uVar3 = (uint)*(byte *)((int)param_1 + 10) * *param_1,
          local_58 <= uVar3 && uVar3 - local_58 != 0; local_58 = local_58 + 1) {
        for (local_60 = 0; local_60 < local_18; local_60 = local_60 + 1) {
          local_64 = (uint)CONCAT11(*local_54,local_54[1]);
          local_68 = 0;
          for (local_5c = local_14[local_60]; (int)-local_28[local_60] < local_5c;
              local_5c = local_5c - local_28[local_60]) {
            if (local_5c < 1) {
              uVar2 = (ushort)((int)local_64 >> (-(byte)local_5c & 0x1f));
            }
            else {
              uVar2 = CONCAT11(*local_54,local_54[1]) << ((byte)local_5c & 0x1f);
            }
            local_68 = (uint)(ushort)(uVar2 | (ushort)local_68);
          }
          *local_54 = (byte)(local_68 >> 8);
          local_54[1] = (byte)local_68;
          local_54 = local_54 + 2;
        }
      }
    }
  }
  return;
}


