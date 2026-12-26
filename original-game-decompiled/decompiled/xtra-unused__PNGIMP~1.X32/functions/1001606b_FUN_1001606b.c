
/* ==== FUN_1001606b @ 1001606b ==== 
 * signature: undefined __cdecl FUN_1001606b(uint * param_1, byte * param_2, char param_3)
 * body: 1001606b-1001628d;10016293-100162f9
 */

void __cdecl FUN_1001606b(uint *param_1,byte *param_2,char param_3)

{
  int local_48;
  byte *local_44;
  uint local_3c;
  uint local_38;
  byte *local_34;
  int local_30;
  byte *local_2c;
  uint local_24;
  uint local_20;
  byte *local_1c;
  byte *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte *local_8;
  
  if ((((param_1 != (uint *)0x0) && (param_2 != (byte *)0x0)) &&
      (*(char *)((int)param_1 + 9) == '\b')) && (*(char *)((int)param_1 + 10) == '\x01')) {
    if (param_3 == '\x01') {
      local_18 = param_2;
      local_8 = param_2;
      local_10 = 0x80;
      local_c = 0;
      for (local_14 = 0; local_14 < *param_1; local_14 = local_14 + 1) {
        if (*local_18 != 0) {
          local_c = local_c | local_10;
        }
        local_18 = local_18 + 1;
        if (local_10 < 2) {
          local_10 = 0x80;
          *local_8 = (byte)local_c;
          local_8 = local_8 + 1;
          local_c = 0;
        }
        else {
          local_10 = (int)local_10 >> 1;
        }
      }
      if (local_10 != 0x80) {
        *local_8 = (byte)local_c;
      }
    }
    else if (param_3 == '\x02') {
      local_2c = param_2;
      local_1c = param_2;
      local_30 = 6;
      local_20 = 0;
      for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
        local_20 = local_20 | (uint)(*local_2c & 3) << ((byte)local_30 & 0x1f);
        if (local_30 == 0) {
          local_30 = 6;
          *local_1c = (byte)local_20;
          local_1c = local_1c + 1;
          local_20 = 0;
        }
        else {
          local_30 = local_30 + -2;
        }
        local_2c = local_2c + 1;
      }
      if (local_30 != 6) {
        *local_1c = (byte)local_20;
      }
    }
    else if (param_3 == '\x04') {
      local_44 = param_2;
      local_34 = param_2;
      local_48 = 4;
      local_38 = 0;
      for (local_3c = 0; local_3c < *param_1; local_3c = local_3c + 1) {
        local_38 = local_38 | (uint)(*local_44 & 0xf) << ((byte)local_48 & 0x1f);
        if (local_48 == 0) {
          local_48 = 4;
          *local_34 = (byte)local_38;
          local_34 = local_34 + 1;
          local_38 = 0;
        }
        else {
          local_48 = local_48 + -4;
        }
        local_44 = local_44 + 1;
      }
      if (local_48 != 4) {
        *local_34 = (byte)local_38;
      }
    }
    *(char *)((int)param_1 + 9) = param_3;
    *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 10) * param_3;
    param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
  }
  return;
}


