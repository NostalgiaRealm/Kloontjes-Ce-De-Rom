
/* ==== FUN_100153ae @ 100153ae ==== 
 * signature: undefined __cdecl FUN_100153ae(uint * param_1, undefined1 * param_2, int param_3)
 * body: 100153ae-100156a9;100156af-1001571e
 */

void __cdecl FUN_100153ae(uint *param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  size_t _Size;
  uint local_58;
  undefined1 *local_50;
  int local_4c;
  uint local_40;
  uint local_3c;
  undefined1 *local_38;
  int local_34;
  uint local_28;
  uint local_24;
  undefined1 *local_20;
  int local_1c;
  uint local_10;
  uint local_c;
  undefined1 *local_8;
  
  if (((param_2 != (undefined1 *)0x0) && (param_1 != (uint *)0x0)) && (param_3 < 6)) {
    cVar1 = *(char *)((int)param_1 + 0xb);
    if (cVar1 == '\x01') {
      local_8 = param_2;
      local_c = 0;
      local_1c = 7;
      for (local_10 = *(uint *)(&DAT_1002f230 + param_3 * 4); local_10 < *param_1;
          local_10 = local_10 + (&DAT_1002f250)[param_3]) {
        local_c = local_c | ((int)(uint)(byte)param_2[local_10 >> 3] >>
                             (7 - ((byte)local_10 & 7) & 0x1f) & 1U) << ((byte)local_1c & 0x1f);
        if (local_1c == 0) {
          local_1c = 7;
          *local_8 = (undefined1)local_c;
          local_8 = local_8 + 1;
          local_c = 0;
        }
        else {
          local_1c = local_1c + -1;
        }
      }
      if (local_1c != 7) {
        *local_8 = (undefined1)local_c;
      }
    }
    else if (cVar1 == '\x02') {
      local_20 = param_2;
      local_34 = 6;
      local_24 = 0;
      for (local_28 = *(uint *)(&DAT_1002f230 + param_3 * 4); local_28 < *param_1;
          local_28 = local_28 + (&DAT_1002f250)[param_3]) {
        local_24 = local_24 |
                   ((int)(uint)(byte)param_2[local_28 >> 2] >>
                    (('\x03' - ((byte)local_28 & 3)) * '\x02' & 0x1f) & 3U) <<
                   ((byte)local_34 & 0x1f);
        if (local_34 == 0) {
          local_34 = 6;
          *local_20 = (undefined1)local_24;
          local_20 = local_20 + 1;
          local_24 = 0;
        }
        else {
          local_34 = local_34 + -2;
        }
      }
      if (local_34 != 6) {
        *local_20 = (undefined1)local_24;
      }
    }
    else if (cVar1 == '\x04') {
      local_38 = param_2;
      local_4c = 4;
      local_3c = 0;
      for (local_40 = *(uint *)(&DAT_1002f230 + param_3 * 4); local_40 < *param_1;
          local_40 = local_40 + (&DAT_1002f250)[param_3]) {
        local_3c = local_3c |
                   ((int)(uint)(byte)param_2[local_40 >> 1] >>
                    (('\x01' - ((byte)local_40 & 1)) * '\x04' & 0x1f) & 0xfU) <<
                   ((byte)local_4c & 0x1f);
        if (local_4c == 0) {
          local_4c = 4;
          *local_38 = (undefined1)local_3c;
          local_38 = local_38 + 1;
          local_3c = 0;
        }
        else {
          local_4c = local_4c + -4;
        }
      }
      if (local_4c != 4) {
        *local_38 = (undefined1)local_3c;
      }
    }
    else {
      local_50 = param_2;
      _Size = (int)(uint)*(byte *)((int)param_1 + 0xb) >> 3;
      for (local_58 = *(uint *)(&DAT_1002f230 + param_3 * 4); local_58 < *param_1;
          local_58 = local_58 + (&DAT_1002f250)[param_3]) {
        if (local_50 != param_2 + _Size * local_58) {
          FID_conflict__memcpy(local_50,param_2 + _Size * local_58,_Size);
        }
        local_50 = local_50 + _Size;
      }
    }
    *param_1 = (((&DAT_1002f250)[param_3] + *param_1 + -1) - *(int *)(&DAT_1002f230 + param_3 * 4))
               / (uint)(&DAT_1002f250)[param_3];
    param_1[1] = (uint)*(byte *)((int)param_1 + 0xb) * *param_1 + 7 >> 3;
  }
  return;
}


