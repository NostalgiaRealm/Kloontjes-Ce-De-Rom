
/* ==== FUN_100125b1 @ 100125b1 ==== 
 * signature: undefined __cdecl FUN_100125b1(int * param_1, int param_2, int param_3)
 * body: 100125b1-100129ff;10012a05-10012a4f
 */

void __cdecl FUN_100125b1(int *param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  void *local_78;
  int local_74;
  int local_70;
  undefined1 local_6c [8];
  size_t local_64;
  void *local_60;
  int local_5c;
  byte *local_58;
  int local_54;
  int local_50;
  byte *local_48;
  int local_44;
  int local_40;
  byte *local_3c;
  uint local_38;
  int local_34;
  byte *local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  byte *local_10;
  int local_c;
  int local_8;
  
  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    local_8 = (&DAT_1002f250)[param_3] * *param_1;
    cVar1 = *(char *)((int)param_1 + 0xb);
    if (cVar1 == '\x01') {
      local_20 = (byte *)((*param_1 - 1U >> 3) + param_2);
      local_24 = 7 - (*param_1 - 1U & 7);
      local_10 = (byte *)((local_8 - 1U >> 3) + param_2);
      local_c = 7 - (local_8 - 1U & 7);
      for (local_18 = *param_1; local_18 != 0; local_18 = local_18 + -1) {
        bVar2 = *local_20;
        for (local_1c = 0; local_1c < (int)(&DAT_1002f250)[param_3]; local_1c = local_1c + 1) {
          *local_10 = (byte)(0x7f7f >> (7 - (byte)local_c & 0x1f)) & *local_10;
          *local_10 = ((byte)((int)(uint)bVar2 >> ((byte)local_24 & 0x1f)) & 1) <<
                      ((byte)local_c & 0x1f) | *local_10;
          if (local_c == 7) {
            local_c = 0;
            local_10 = local_10 + -1;
          }
          else {
            local_c = local_c + 1;
          }
        }
        if (local_24 == 7) {
          local_24 = 0;
          local_20 = local_20 + -1;
        }
        else {
          local_24 = local_24 + 1;
        }
      }
    }
    else if (cVar1 == '\x02') {
      local_3c = (byte *)((*param_1 - 1U >> 2) + param_2);
      local_40 = (3 - (*param_1 - 1U & 3)) * 2;
      local_2c = (byte *)((local_8 - 1U >> 2) + param_2);
      local_28 = (3 - (local_8 - 1U & 3)) * 2;
      for (local_34 = *param_1; local_34 != 0; local_34 = local_34 + -1) {
        bVar2 = *local_3c;
        for (local_38 = 0; local_38 < (uint)(&DAT_1002f250)[param_3]; local_38 = local_38 + 1) {
          *local_2c = (byte)(0x3f3f >> (6 - (byte)local_28 & 0x1f)) & *local_2c;
          *local_2c = ((byte)((int)(uint)bVar2 >> ((byte)local_40 & 0x1f)) & 3) <<
                      ((byte)local_28 & 0x1f) | *local_2c;
          if (local_28 == 6) {
            local_28 = 0;
            local_2c = local_2c + -1;
          }
          else {
            local_28 = local_28 + 2;
          }
        }
        if (local_40 == 6) {
          local_40 = 0;
          local_3c = local_3c + -1;
        }
        else {
          local_40 = local_40 + 2;
        }
      }
    }
    else if (cVar1 == '\x04') {
      local_58 = (byte *)((*param_1 - 1U >> 1) + param_2);
      local_5c = (1 - (*param_1 - 1U & 1)) * 4;
      local_48 = (byte *)((local_8 - 1U >> 1) + param_2);
      local_44 = (1 - (local_8 - 1U & 1)) * 4;
      for (local_50 = *param_1; local_50 != 0; local_50 = local_50 + -1) {
        bVar2 = *local_58;
        for (local_54 = 0; local_54 < (int)(&DAT_1002f250)[param_3]; local_54 = local_54 + 1) {
          *local_48 = (byte)(0xf0f >> (4 - (byte)local_44 & 0x1f)) & *local_48;
          *local_48 = ((byte)((int)(uint)bVar2 >> ((byte)local_5c & 0x1f)) & 0xf) <<
                      ((byte)local_44 & 0x1f) | *local_48;
          if (local_44 == 4) {
            local_44 = 0;
            local_48 = local_48 + -1;
          }
          else {
            local_44 = 4;
          }
        }
        if (local_5c == 4) {
          local_5c = 0;
          local_58 = local_58 + -1;
        }
        else {
          local_5c = 4;
        }
      }
    }
    else {
      local_64 = (int)(uint)*(byte *)((int)param_1 + 0xb) >> 3;
      local_78 = (void *)((*param_1 + -1) * local_64 + param_2);
      local_60 = (void *)((local_8 + -1) * local_64 + param_2);
      for (local_70 = *param_1; local_70 != 0; local_70 = local_70 + -1) {
        FID_conflict__memcpy(local_6c,local_78,local_64);
        for (local_74 = 0; local_74 < (int)(&DAT_1002f250)[param_3]; local_74 = local_74 + 1) {
          FID_conflict__memcpy(local_60,local_6c,local_64);
          local_60 = (void *)((int)local_60 - local_64);
        }
        local_78 = (void *)((int)local_78 - local_64);
      }
    }
    *param_1 = local_8;
    param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * local_8 + 7 >> 3;
  }
  return;
}


