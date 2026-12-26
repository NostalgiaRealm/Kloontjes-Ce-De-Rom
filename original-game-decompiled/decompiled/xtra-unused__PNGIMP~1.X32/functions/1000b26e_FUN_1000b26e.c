
/* ==== FUN_1000b26e @ 1000b26e ==== 
 * signature: undefined __cdecl FUN_1000b26e(uint * param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, byte param_12)
 * body: 1000b26e-1000b767;1000b76d-1000b797;1000b7c0-1000c1ce;1000c1d4-1000cc21;1000cc27-1000cc40;1000cc5d-1000ccc8
 */

void __cdecl
FUN_1000b26e(uint *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,int param_8,int param_9,int param_10,int param_11,byte param_12)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  byte local_88;
  byte local_78;
  byte local_74;
  uint local_68;
  byte local_5c;
  byte local_50;
  byte local_4c;
  uint local_40;
  byte local_2c;
  byte local_18;
  int local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  if ((((param_2 != (byte *)0x0) && (param_1 != (uint *)0x0)) && (param_4 != 0)) &&
     (((param_1[2] & 4) == 0 || (((char)param_1[2] != '\x03' && (param_3 != 0)))))) {
    switch((char)param_1[2]) {
    case '\0':
      switch(*(undefined1 *)((int)param_1 + 9)) {
      case 1:
        local_10 = param_2;
        local_14 = 7;
        for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
          if (((int)(uint)*local_10 >> ((byte)local_14 & 0x1f) & 1U) ==
              (uint)*(ushort *)(param_3 + 8)) {
            *local_10 = (byte)(0x7f7f >> (7 - (byte)local_14 & 0x1f)) & *local_10;
            *local_10 = (char)*(undefined2 *)(param_4 + 8) << ((byte)local_14 & 0x1f) | *local_10;
          }
          if (local_14 == 0) {
            local_14 = 7;
            local_10 = local_10 + 1;
          }
          else {
            local_14 = local_14 + -1;
          }
        }
        break;
      case 2:
        local_10 = param_2;
        local_14 = 6;
        for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
          if (((int)(uint)*local_10 >> ((byte)local_14 & 0x1f) & 3U) ==
              (uint)*(ushort *)(param_3 + 8)) {
            *local_10 = (byte)(0x3f3f >> (6 - (byte)local_14 & 0x1f)) & *local_10;
            *local_10 = (char)*(undefined2 *)(param_4 + 8) << ((byte)local_14 & 0x1f) | *local_10;
          }
          if (local_14 == 0) {
            local_14 = 6;
            local_10 = local_10 + 1;
          }
          else {
            local_14 = local_14 + -2;
          }
        }
        break;
      case 4:
        local_10 = param_2;
        local_14 = 4;
        for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
          if (((int)(uint)*local_10 >> ((byte)local_14 & 0x1f) & 0xfU) ==
              (uint)*(ushort *)(param_3 + 8)) {
            *local_10 = (byte)(0xf0f >> (4 - (byte)local_14 & 0x1f)) & *local_10;
            *local_10 = (char)*(undefined2 *)(param_4 + 8) << ((byte)local_14 & 0x1f) | *local_10;
          }
          if (local_14 == 0) {
            local_14 = 4;
            local_10 = local_10 + 1;
          }
          else {
            local_14 = local_14 + -4;
          }
        }
        break;
      case 8:
        if (param_6 == 0) {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (*(ushort *)(param_3 + 8) == (ushort)*local_10) {
              *local_10 = *(byte *)(param_4 + 8);
            }
            local_10 = local_10 + 1;
          }
        }
        else {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (*(ushort *)(param_3 + 8) == (ushort)*local_10) {
              *local_10 = *(byte *)(param_4 + 8);
            }
            else {
              *local_10 = *(byte *)((uint)*local_10 + param_6);
            }
            local_10 = local_10 + 1;
          }
        }
        break;
      case 0x10:
        if (param_9 == 0) {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (*(short *)(param_3 + 8) == CONCAT11(*local_10,local_10[1])) {
              *local_10 = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
              local_10[1] = *(byte *)(param_4 + 8);
            }
            local_10 = local_10 + 2;
          }
        }
        else {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (*(short *)(param_3 + 8) == CONCAT11(*local_10,local_10[1])) {
              *local_10 = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
              local_10[1] = *(byte *)(param_4 + 8);
            }
            else {
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4) +
                       (uint)*local_10 * 2);
              *local_10 = (byte)((ushort)uVar5 >> 8);
              local_18 = (byte)uVar5;
              local_10[1] = local_18;
            }
            local_10 = local_10 + 2;
          }
        }
      }
      break;
    case '\x02':
      if (*(char *)((int)param_1 + 9) == '\b') {
        if (param_6 == 0) {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (((*(ushort *)(param_3 + 2) == (ushort)*local_10) &&
                ((ushort)local_10[1] == *(ushort *)(param_3 + 4))) &&
               ((ushort)local_10[2] == *(ushort *)(param_3 + 6))) {
              *local_10 = *(byte *)(param_4 + 2);
              local_10[1] = *(byte *)(param_4 + 4);
              local_10[2] = *(byte *)(param_4 + 6);
            }
            local_10 = local_10 + 3;
          }
        }
        else {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (((*(ushort *)(param_3 + 2) == (ushort)*local_10) &&
                ((ushort)local_10[1] == *(ushort *)(param_3 + 4))) &&
               ((ushort)local_10[2] == *(ushort *)(param_3 + 6))) {
              *local_10 = *(byte *)(param_4 + 2);
              local_10[1] = *(byte *)(param_4 + 4);
              local_10[2] = *(byte *)(param_4 + 6);
            }
            else {
              *local_10 = *(byte *)((uint)*local_10 + param_6);
              local_10[1] = *(byte *)((uint)local_10[1] + param_6);
              local_10[2] = *(byte *)((uint)local_10[2] + param_6);
            }
            local_10 = local_10 + 3;
          }
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        if (param_9 == 0) {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (((*(short *)(param_3 + 2) == CONCAT11(*local_10,local_10[1])) &&
                (*(short *)(param_3 + 4) == CONCAT11(local_10[2],local_10[3]))) &&
               (*(short *)(param_3 + 6) == CONCAT11(local_10[4],local_10[5]))) {
              *local_10 = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
              local_10[1] = *(byte *)(param_4 + 2);
              local_10[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
              local_10[3] = *(byte *)(param_4 + 4);
              local_10[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
              local_10[5] = *(byte *)(param_4 + 6);
            }
            local_10 = local_10 + 6;
          }
        }
        else {
          local_10 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            if (((*(short *)(param_3 + 2) == CONCAT11(*local_10,local_10[1])) &&
                (*(short *)(param_3 + 4) == CONCAT11(local_10[2],local_10[3]))) &&
               (*(short *)(param_3 + 6) == CONCAT11(local_10[4],local_10[5]))) {
              *local_10 = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
              local_10[1] = *(byte *)(param_4 + 2);
              local_10[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
              local_10[3] = *(byte *)(param_4 + 4);
              local_10[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
              local_10[5] = *(byte *)(param_4 + 6);
            }
            else {
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4) +
                       (uint)*local_10 * 2);
              *local_10 = (byte)((ushort)uVar5 >> 8);
              local_2c = (byte)uVar5;
              local_10[1] = local_2c;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[3] >> (param_12 & 0x1f)) * 4) +
                       (uint)local_10[2] * 2);
              local_10[2] = (byte)((ushort)uVar5 >> 8);
              local_2c = (byte)uVar5;
              local_10[3] = local_2c;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[5] >> (param_12 & 0x1f)) * 4) +
                       (uint)local_10[4] * 2);
              local_10[4] = (byte)((ushort)uVar5 >> 8);
              local_2c = (byte)uVar5;
              local_10[5] = local_2c;
            }
            local_10 = local_10 + 6;
          }
        }
      }
      break;
    case '\x04':
      if (*(char *)((int)param_1 + 9) == '\b') {
        if (((param_8 == 0) || (param_7 == 0)) || (param_6 == 0)) {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = (ushort)local_10[1];
            if (uVar6 == 0xff) {
              *local_8 = *local_10;
            }
            else if (uVar6 == 0) {
              *local_8 = *(byte *)(param_4 + 8);
            }
            else {
              *local_8 = (byte)((int)((uint)*(ushort *)(param_5 + 8) * (0xff - (uint)uVar6) + 0x7f +
                                     (uint)*local_10 * (uint)uVar6) / 0xff);
            }
            local_10 = local_10 + 2;
            local_8 = local_8 + 1;
          }
        }
        else {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = (ushort)local_10[1];
            if (uVar6 == 0xff) {
              *local_8 = *(byte *)((uint)*local_10 + param_6);
            }
            else if (uVar6 == 0) {
              *local_8 = *(byte *)(param_4 + 8);
            }
            else {
              local_40 = (uint)*(byte *)((uint)*local_10 + param_8);
              local_40 = (int)((uint)*(ushort *)(param_5 + 8) * (0xff - (uint)uVar6) + 0x7f +
                              local_40 * uVar6) / 0xff & 0xffff;
              *local_8 = *(byte *)(local_40 + param_7);
            }
            local_10 = local_10 + 2;
            local_8 = local_8 + 1;
          }
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        if (((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = CONCAT11(local_10[2],local_10[3]);
            if (uVar6 == 0xffff) {
              FID_conflict__memcpy(local_8,local_10,2);
            }
            else if (uVar6 == 0) {
              *local_8 = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
              local_8[1] = *(byte *)(param_4 + 8);
            }
            else {
              uVar7 = ((uint)*(ushort *)(param_5 + 8) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 * (uint)CONCAT11(*local_10,local_10[1])) / 0xffff;
              *local_8 = (byte)(uVar7 >> 8);
              local_5c = (byte)uVar7;
              local_8[1] = local_5c;
            }
            local_10 = local_10 + 4;
            local_8 = local_8 + 2;
          }
        }
        else {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = CONCAT11(local_10[2],local_10[3]);
            if (uVar6 == 0xffff) {
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4) +
                       (uint)*local_10 * 2);
              *local_8 = (byte)((ushort)uVar5 >> 8);
              local_4c = (byte)uVar5;
              local_8[1] = local_4c;
            }
            else if (uVar6 == 0) {
              *local_8 = (byte)((ushort)*(undefined2 *)(param_4 + 8) >> 8);
              local_8[1] = *(byte *)(param_4 + 8);
            }
            else {
              uVar7 = ((uint)*(ushort *)(param_5 + 8) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 *
                      (uint)*(ushort *)
                             (*(int *)(param_11 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4)
                             + (uint)*local_10 * 2)) / 0xffff;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_10 + ((uVar7 & 0xff) >> (param_12 & 0x1f)) * 4) +
                       ((uVar7 & 0xffffff00) >> 7));
              *local_8 = (byte)((ushort)uVar5 >> 8);
              local_50 = (byte)uVar5;
              local_8[1] = local_50;
            }
            local_10 = local_10 + 4;
            local_8 = local_8 + 2;
          }
        }
      }
      break;
    case '\x06':
      if (*(char *)((int)param_1 + 9) == '\b') {
        if (((param_8 == 0) || (param_7 == 0)) || (param_6 == 0)) {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = (ushort)local_10[3];
            if (uVar6 == 0xff) {
              *local_8 = *local_10;
              local_8[1] = local_10[1];
              local_8[2] = local_10[2];
            }
            else if (uVar6 == 0) {
              *local_8 = *(byte *)(param_4 + 2);
              local_8[1] = *(byte *)(param_4 + 4);
              local_8[2] = *(byte *)(param_4 + 6);
            }
            else {
              *local_8 = (byte)((int)((uint)*(ushort *)(param_4 + 2) * (0xff - (uint)uVar6) + 0x7f +
                                     (uint)*local_10 * (uint)uVar6) / 0xff);
              local_8[1] = (byte)((int)((uint)local_10[1] * (uint)uVar6 + 0x7f +
                                       (uint)*(ushort *)(param_4 + 4) * (0xff - (uint)uVar6)) / 0xff
                                 );
              local_8[2] = (byte)((int)((uint)local_10[2] * (uint)uVar6 + 0x7f +
                                       (uint)*(ushort *)(param_4 + 6) * (0xff - (uint)uVar6)) / 0xff
                                 );
            }
            local_10 = local_10 + 4;
            local_8 = local_8 + 3;
          }
        }
        else {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = (ushort)local_10[3];
            if (uVar6 == 0xff) {
              *local_8 = *(byte *)((uint)*local_10 + param_6);
              local_8[1] = *(byte *)((uint)local_10[1] + param_6);
              local_8[2] = *(byte *)((uint)local_10[2] + param_6);
            }
            else if (uVar6 == 0) {
              *local_8 = *(byte *)(param_4 + 2);
              local_8[1] = *(byte *)(param_4 + 4);
              local_8[2] = *(byte *)(param_4 + 6);
            }
            else {
              local_68 = (uint)*(byte *)((uint)*local_10 + param_8);
              local_68 = (int)((uint)*(ushort *)(param_5 + 2) * (0xff - (uint)uVar6) + 0x7f +
                              local_68 * uVar6) / 0xff & 0xffff;
              *local_8 = *(byte *)(local_68 + param_7);
              local_68 = (uint)*(byte *)((uint)local_10[1] + param_8);
              local_68 = (int)((uint)*(ushort *)(param_5 + 4) * (0xff - (uint)uVar6) + 0x7f +
                              local_68 * uVar6) / 0xff & 0xffff;
              local_8[1] = *(byte *)(local_68 + param_7);
              local_68 = (uint)*(byte *)((uint)local_10[2] + param_8);
              local_68 = (int)((uint)*(ushort *)(param_5 + 6) * (0xff - (uint)uVar6) + 0x7f +
                              local_68 * uVar6) / 0xff & 0xffff;
              local_8[2] = *(byte *)(local_68 + param_7);
            }
            local_10 = local_10 + 4;
            local_8 = local_8 + 3;
          }
        }
      }
      else if (*(char *)((int)param_1 + 9) == '\x10') {
        if (((param_9 == 0) || (param_10 == 0)) || (param_11 == 0)) {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = CONCAT11(local_10[6],local_10[7]);
            if (uVar6 == 0xffff) {
              FID_conflict__memcpy(local_8,local_10,6);
            }
            else if (uVar6 == 0) {
              *local_8 = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
              local_8[1] = *(byte *)(param_4 + 2);
              local_8[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
              local_8[3] = *(byte *)(param_4 + 4);
              local_8[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
              local_8[5] = *(byte *)(param_4 + 6);
            }
            else {
              bVar1 = local_10[2];
              bVar2 = local_10[3];
              bVar3 = local_10[4];
              bVar4 = local_10[5];
              uVar7 = ((uint)*(ushort *)(param_4 + 2) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 * (uint)CONCAT11(*local_10,local_10[1])) / 0xffff;
              *local_8 = (byte)(uVar7 >> 8);
              local_88 = (byte)uVar7;
              local_8[1] = local_88;
              uVar7 = ((uint)*(ushort *)(param_4 + 4) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 * (uint)CONCAT11(bVar1,bVar2)) / 0xffff;
              local_8[2] = (byte)(uVar7 >> 8);
              local_88 = (byte)uVar7;
              local_8[3] = local_88;
              uVar7 = ((uint)*(ushort *)(param_4 + 6) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 * (uint)CONCAT11(bVar3,bVar4)) / 0xffff;
              local_8[4] = (byte)(uVar7 >> 8);
              local_88 = (byte)uVar7;
              local_8[5] = local_88;
            }
            local_10 = local_10 + 8;
            local_8 = local_8 + 6;
          }
        }
        else {
          local_10 = param_2;
          local_8 = param_2;
          for (local_c = 0; local_c < *param_1; local_c = local_c + 1) {
            uVar6 = CONCAT11(local_10[6],local_10[7]);
            if (uVar6 == 0xffff) {
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4) +
                       (uint)*local_10 * 2);
              *local_8 = (byte)((ushort)uVar5 >> 8);
              local_74 = (byte)uVar5;
              local_8[1] = local_74;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[3] >> (param_12 & 0x1f)) * 4) +
                       (uint)local_10[2] * 2);
              local_8[2] = (byte)((ushort)uVar5 >> 8);
              local_74 = (byte)uVar5;
              local_8[3] = local_74;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_9 + ((int)(uint)local_10[5] >> (param_12 & 0x1f)) * 4) +
                       (uint)local_10[4] * 2);
              local_8[4] = (byte)((ushort)uVar5 >> 8);
              local_74 = (byte)uVar5;
              local_8[5] = local_74;
            }
            else if (uVar6 == 0) {
              *local_8 = (byte)((ushort)*(undefined2 *)(param_4 + 2) >> 8);
              local_8[1] = *(byte *)(param_4 + 2);
              local_8[2] = (byte)((ushort)*(undefined2 *)(param_4 + 4) >> 8);
              local_8[3] = *(byte *)(param_4 + 4);
              local_8[4] = (byte)((ushort)*(undefined2 *)(param_4 + 6) >> 8);
              local_8[5] = *(byte *)(param_4 + 6);
            }
            else {
              uVar7 = ((uint)*(ushort *)(param_4 + 2) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 *
                      (uint)*(ushort *)
                             (*(int *)(param_11 + ((int)(uint)local_10[1] >> (param_12 & 0x1f)) * 4)
                             + (uint)*local_10 * 2)) / 0xffff;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_10 + ((uVar7 & 0xff) >> (param_12 & 0x1f)) * 4) +
                       ((uVar7 & 0xffffff00) >> 7));
              *local_8 = (byte)((ushort)uVar5 >> 8);
              local_78 = (byte)uVar5;
              local_8[1] = local_78;
              uVar7 = ((uint)*(ushort *)(param_4 + 4) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 *
                      (uint)*(ushort *)
                             (*(int *)(param_11 + ((int)(uint)local_10[3] >> (param_12 & 0x1f)) * 4)
                             + (uint)local_10[2] * 2)) / 0xffff;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_10 + ((uVar7 & 0xff) >> (param_12 & 0x1f)) * 4) +
                       ((uVar7 & 0xffffff00) >> 7));
              local_8[2] = (byte)((ushort)uVar5 >> 8);
              local_78 = (byte)uVar5;
              local_8[3] = local_78;
              uVar7 = ((uint)*(ushort *)(param_4 + 6) * (0xffff - (uint)uVar6) + 0x7fff +
                      (uint)uVar6 *
                      (uint)*(ushort *)
                             (*(int *)(param_11 + ((int)(uint)local_10[5] >> (param_12 & 0x1f)) * 4)
                             + (uint)local_10[4] * 2)) / 0xffff;
              uVar5 = *(undefined2 *)
                       (*(int *)(param_10 + ((uVar7 & 0xff) >> (param_12 & 0x1f)) * 4) +
                       ((uVar7 & 0xffffff00) >> 7));
              local_8[4] = (byte)((ushort)uVar5 >> 8);
              local_78 = (byte)uVar5;
              local_8[5] = local_78;
            }
            local_10 = local_10 + 8;
            local_8 = local_8 + 6;
          }
        }
      }
    }
    if ((param_1[2] & 4) != 0) {
      *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
      *(char *)((int)param_1 + 10) = *(char *)((int)param_1 + 10) + -1;
      *(char *)((int)param_1 + 0xb) = *(char *)((int)param_1 + 9) * *(char *)((int)param_1 + 10);
      param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
    }
  }
  return;
}


