
/* ==== FUN_1000d6a2 @ 1000d6a2 ==== 
 * signature: undefined __cdecl FUN_1000d6a2(uint * param_1, int param_2, int param_3)
 * body: 1000d6a2-1000d8dc;1000d8e2-1000dda9
 */

void __cdecl FUN_1000d6a2(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  int local_18;
  byte local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  if ((param_2 != 0) && (param_1 != (uint *)0x0)) {
    if (((char)param_1[2] == '\0') && (*(byte *)((int)param_1 + 9) < 8)) {
      cVar1 = *(char *)((int)param_1 + 9);
      if (cVar1 == '\x01') {
        local_10 = (byte *)((*param_1 - 1 >> 3) + param_2);
        local_8 = (byte *)(*param_1 + param_2);
        local_18 = 7 - (*param_1 - 1 & 7);
        for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
          if (((int)(uint)*local_10 >> ((byte)local_18 & 0x1f) & 1U) == 0) {
            *local_8 = 0;
          }
          else {
            *local_8 = 0xff;
          }
          if (local_18 == 7) {
            local_18 = 0;
            local_10 = local_10 + -1;
          }
          else {
            local_18 = local_18 + 1;
          }
        }
      }
      else if (cVar1 == '\x02') {
        local_10 = (byte *)((*param_1 - 1 >> 2) + param_2);
        local_8 = (byte *)(*param_1 + param_2);
        local_18 = (3 - (*param_1 - 1 & 3)) * 2;
        for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
          uVar3 = (int)(uint)*local_10 >> ((byte)local_18 & 0x1f) & 3;
          local_14 = (byte)uVar3;
          *local_8 = (byte)(uVar3 << 2) | (byte)(uVar3 << 4) | (byte)(uVar3 << 6) | local_14;
          if (local_18 == 6) {
            local_18 = 0;
            local_10 = local_10 + -1;
          }
          else {
            local_18 = local_18 + 2;
          }
        }
      }
      else if (cVar1 == '\x04') {
        local_10 = (byte *)((*param_1 - 1 >> 1) + param_2);
        local_8 = (byte *)(*param_1 + param_2);
        local_18 = (1 - (*param_1 - 1 & 1)) * 4;
        for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
          uVar3 = (int)(uint)*local_10 >> ((byte)local_18 & 0x1f) & 0xf;
          local_14 = (byte)uVar3;
          *local_8 = (byte)(uVar3 << 4) | local_14;
          if (local_18 == 4) {
            local_18 = 0;
            local_10 = local_10 + -1;
          }
          else {
            local_18 = 4;
          }
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = *param_1;
    }
    if (((char)param_1[2] == '\0') && (param_3 != 0)) {
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_10 = (byte *)(*param_1 + param_2);
        local_c = 0;
        pbVar2 = (byte *)(*param_1 * 2 + param_2);
        while( true ) {
          local_8 = pbVar2 + -1;
          local_10 = local_10 + -1;
          if (*param_1 <= local_c) break;
          if (*(ushort *)(param_3 + 8) == (ushort)*local_10) {
            *local_8 = 0;
          }
          else {
            *local_8 = 0xff;
          }
          local_8 = pbVar2 + -2;
          *local_8 = *local_10;
          local_c = local_c + 1;
          pbVar2 = local_8;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_10 = (byte *)(param_1[1] + param_2 + -1);
        local_8 = (byte *)(param_1[1] * 2 + param_2 + -1);
        for (local_c = 0; pbVar2 = local_8, local_c < *param_1; local_c = local_c + 1) {
          if (CONCAT11(local_10[-1],*local_10) == *(short *)(param_3 + 8)) {
            *local_8 = 0;
            local_8[-1] = 0;
          }
          else {
            *local_8 = 0xff;
            local_8[-1] = 0xff;
          }
          local_8 = local_8 + -2;
          *local_8 = *local_10;
          pbVar2[-3] = local_10[-1];
          local_10 = local_10 + -2;
          local_8 = pbVar2 + -4;
        }
      }
      *(undefined1 *)(param_1 + 2) = 4;
      *(undefined1 *)((int)param_1 + 10) = 2;
      *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 9) * '\x02';
      param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 >> 3;
    }
    else if (((char)param_1[2] == '\x02') && (param_3 != 0)) {
      if (*(char *)((int)param_1 + 9) == '\b') {
        local_10 = (byte *)(param_1[1] + param_2 + -1);
        local_8 = (byte *)(*param_1 * 4 + param_2 + -1);
        for (local_c = 0; pbVar2 = local_8, local_c < *param_1; local_c = local_c + 1) {
          if ((((ushort)local_10[-2] == *(ushort *)(param_3 + 2)) &&
              ((ushort)local_10[-1] == *(ushort *)(param_3 + 4))) &&
             ((ushort)*local_10 == *(ushort *)(param_3 + 6))) {
            *local_8 = 0;
          }
          else {
            *local_8 = 0xff;
          }
          local_8 = local_8 + -1;
          *local_8 = *local_10;
          pbVar2[-2] = local_10[-1];
          pbVar2[-3] = local_10[-2];
          local_10 = local_10 + -3;
          local_8 = pbVar2 + -4;
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        local_10 = (byte *)(param_1[1] + param_2 + -1);
        local_8 = (byte *)(*param_1 * 8 + param_2 + -1);
        for (local_c = 0; pbVar2 = local_8, local_c < *param_1; local_c = local_c + 1) {
          if (((CONCAT11(local_10[-5],local_10[-4]) == *(short *)(param_3 + 2)) &&
              (CONCAT11(local_10[-3],local_10[-2]) == *(short *)(param_3 + 4))) &&
             (CONCAT11(local_10[-1],*local_10) == *(short *)(param_3 + 6))) {
            *local_8 = 0;
            local_8[-1] = 0;
          }
          else {
            *local_8 = 0xff;
            local_8[-1] = 0xff;
          }
          local_8 = local_8 + -2;
          *local_8 = *local_10;
          pbVar2[-3] = local_10[-1];
          pbVar2[-4] = local_10[-2];
          pbVar2[-5] = local_10[-3];
          pbVar2[-6] = local_10[-4];
          pbVar2[-7] = local_10[-5];
          local_10 = local_10 + -6;
          local_8 = pbVar2 + -8;
        }
      }
      *(undefined1 *)(param_1 + 2) = 6;
      *(undefined1 *)((int)param_1 + 10) = 4;
      *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 9) << 2;
      param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 >> 3;
    }
  }
  return;
}


