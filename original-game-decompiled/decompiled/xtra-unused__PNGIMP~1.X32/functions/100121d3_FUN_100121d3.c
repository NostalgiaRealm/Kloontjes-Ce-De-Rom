
/* ==== FUN_100121d3 @ 100121d3 ==== 
 * signature: undefined __cdecl FUN_100121d3(int param_1, byte * param_2, uint param_3)
 * body: 100121d3-10012583;10012589-100125b0
 */

void __cdecl FUN_100121d3(int param_1,byte *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  size_t _Size;
  uint local_60;
  void *local_5c;
  uint local_58;
  byte *local_50;
  int local_4c;
  uint local_48;
  byte *local_44;
  uint local_3c;
  byte *local_38;
  int local_34;
  uint local_30;
  byte *local_2c;
  uint local_24;
  byte *local_20;
  int local_1c;
  uint local_18;
  byte *local_14;
  uint local_c;
  byte *local_8;
  
  if (param_3 == 0xff) {
    FID_conflict__memcpy
              (param_2,(void *)(*(int *)(param_1 + 0xa8) + 1),
               (uint)*(byte *)(param_1 + 0xcb) * *(int *)(param_1 + 0x88) + 7 >> 3);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xcb);
    if (cVar1 == '\x01') {
      local_14 = (byte *)(*(int *)(param_1 + 0xa8) + 1);
      local_8 = param_2;
      local_1c = 7;
      local_18 = 0x80;
      for (local_c = 0; local_c < *(uint *)(param_1 + 0x88); local_c = local_c + 1) {
        if ((local_18 & param_3) != 0) {
          bVar2 = *local_14;
          *local_8 = (byte)(0x7f7f >> (7 - (byte)local_1c & 0x1f)) & *local_8;
          *local_8 = (byte)(((int)(uint)bVar2 >> ((byte)local_1c & 0x1f) & 1U) <<
                           ((byte)local_1c & 0x1f)) | *local_8;
        }
        if (local_1c == 0) {
          local_1c = 7;
          local_14 = local_14 + 1;
          local_8 = local_8 + 1;
        }
        else {
          local_1c = local_1c + -1;
        }
        if (local_18 == 1) {
          local_18 = 0x80;
        }
        else {
          local_18 = (int)local_18 >> 1;
        }
      }
    }
    else if (cVar1 == '\x02') {
      local_2c = (byte *)(*(int *)(param_1 + 0xa8) + 1);
      local_20 = param_2;
      local_34 = 6;
      local_30 = 0x80;
      for (local_24 = 0; local_24 < *(uint *)(param_1 + 0x88); local_24 = local_24 + 1) {
        if ((local_30 & param_3) != 0) {
          bVar2 = *local_2c;
          *local_20 = (byte)(0x3f3f >> (6 - (byte)local_34 & 0x1f)) & *local_20;
          *local_20 = (byte)(((int)(uint)bVar2 >> ((byte)local_34 & 0x1f) & 3U) <<
                            ((byte)local_34 & 0x1f)) | *local_20;
        }
        if (local_34 == 0) {
          local_34 = 6;
          local_2c = local_2c + 1;
          local_20 = local_20 + 1;
        }
        else {
          local_34 = local_34 + -2;
        }
        if (local_30 == 1) {
          local_30 = 0x80;
        }
        else {
          local_30 = (int)local_30 >> 1;
        }
      }
    }
    else if (cVar1 == '\x04') {
      local_44 = (byte *)(*(int *)(param_1 + 0xa8) + 1);
      local_38 = param_2;
      local_4c = 4;
      local_48 = 0x80;
      for (local_3c = 0; local_3c < *(uint *)(param_1 + 0x88); local_3c = local_3c + 1) {
        if ((param_3 & local_48) != 0) {
          bVar2 = *local_44;
          *local_38 = (byte)(0xf0f >> (4 - (byte)local_4c & 0x1f)) & *local_38;
          *local_38 = (byte)(((int)(uint)bVar2 >> ((byte)local_4c & 0x1f) & 0xfU) <<
                            ((byte)local_4c & 0x1f)) | *local_38;
        }
        if (local_4c == 0) {
          local_4c = 4;
          local_44 = local_44 + 1;
          local_38 = local_38 + 1;
        }
        else {
          local_4c = local_4c + -4;
        }
        if (local_48 == 1) {
          local_48 = 0x80;
        }
        else {
          local_48 = (int)local_48 >> 1;
        }
      }
    }
    else {
      _Size = (int)(uint)*(byte *)(param_1 + 0xcb) >> 3;
      local_5c = (void *)(*(int *)(param_1 + 0xa8) + 1);
      local_50 = param_2;
      local_60 = 0x80;
      for (local_58 = 0; local_58 < *(uint *)(param_1 + 0x88); local_58 = local_58 + 1) {
        if ((param_3 & local_60) != 0) {
          FID_conflict__memcpy(local_50,local_5c,_Size);
        }
        local_5c = (void *)((int)local_5c + _Size);
        local_50 = local_50 + _Size;
        if (local_60 == 1) {
          local_60 = 0x80;
        }
        else {
          local_60 = (int)local_60 >> 1;
        }
      }
    }
  }
  return;
}


