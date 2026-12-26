
/* ==== FUN_1000d255 @ 1000d255 ==== 
 * signature: undefined __cdecl FUN_1000d255(uint * param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 1000d255-1000d469;1000d46f-1000d688;1000d68e-1000d6a1
 */

void __cdecl FUN_1000d255(uint *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  char cVar1;
  byte *pbVar2;
  int local_18;
  byte local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  if (((param_2 != 0) && (param_1 != (uint *)0x0)) && ((char)param_1[2] == '\x03')) {
    if (*(byte *)((int)param_1 + 9) < 8) {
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
            *local_8 = 1;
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
          local_14 = (byte)((int)(uint)*local_10 >> ((byte)local_18 & 0x1f)) & 3;
          *local_8 = local_14;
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
        local_18 = (*param_1 & 1) << 2;
        for (local_c = 0; local_8 = local_8 + -1, local_c < *param_1; local_c = local_c + 1) {
          local_14 = (byte)((int)(uint)*local_10 >> ((byte)local_18 & 0x1f)) & 0xf;
          *local_8 = local_14;
          if (local_18 == 4) {
            local_18 = 0;
            local_10 = local_10 + -1;
          }
          else {
            local_18 = local_18 + 4;
          }
        }
      }
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
      param_1[1] = *param_1;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (param_4 == 0) {
        local_10 = (byte *)(*param_1 + param_2);
        local_8 = (byte *)(*param_1 * 3 + param_2 + -1);
        for (local_c = 0; local_10 = local_10 + -1, local_c < *param_1; local_c = local_c + 1) {
          *local_8 = *(undefined1 *)((uint)*local_10 * 3 + 2 + param_3);
          local_8[-1] = *(undefined1 *)((uint)*local_10 * 3 + 1 + param_3);
          local_8[-2] = *(undefined1 *)((uint)*local_10 * 3 + param_3);
          local_8 = local_8 + -3;
        }
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 0x18;
        param_1[1] = *param_1 * 3;
        *(undefined1 *)(param_1 + 2) = 2;
        *(undefined1 *)((int)param_1 + 10) = 3;
      }
      else {
        local_10 = (byte *)(*param_1 + param_2);
        local_8 = (byte *)(*param_1 * 4 + param_2 + -1);
        for (local_c = 0; pbVar2 = local_8, local_10 = local_10 + -1, local_c < *param_1;
            local_c = local_c + 1) {
          if (*local_10 < param_5) {
            *local_8 = *(undefined1 *)((uint)*local_10 + param_4);
          }
          else {
            *local_8 = 0xff;
          }
          local_8 = local_8 + -1;
          *local_8 = *(undefined1 *)((uint)*local_10 * 3 + 2 + param_3);
          pbVar2[-2] = *(undefined1 *)((uint)*local_10 * 3 + 1 + param_3);
          pbVar2[-3] = *(undefined1 *)((uint)*local_10 * 3 + param_3);
          local_8 = pbVar2 + -4;
        }
        *(undefined1 *)((int)param_1 + 9) = 8;
        *(undefined1 *)((int)param_1 + 0xb) = 0x20;
        param_1[1] = *param_1 << 2;
        *(undefined1 *)(param_1 + 2) = 6;
        *(undefined1 *)((int)param_1 + 10) = 4;
      }
    }
  }
  return;
}


