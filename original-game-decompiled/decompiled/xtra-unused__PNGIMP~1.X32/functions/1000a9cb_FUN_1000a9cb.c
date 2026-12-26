
/* ==== FUN_1000a9cb @ 1000a9cb ==== 
 * signature: undefined __cdecl FUN_1000a9cb(int param_1, int param_2, int param_3)
 * body: 1000a9cb-1000b26d
 */

void __cdecl FUN_1000a9cb(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 *puVar5;
  uint local_2c;
  int local_28;
  int local_20;
  int local_1c;
  undefined2 local_18;
  int local_10;
  undefined2 local_8;
  
  if (((*(byte *)(param_1 + 0x65) & 0x20) == 0) || ((*(byte *)(param_1 + 100) & 0x80) == 0)) {
    if ((*(byte *)(param_1 + 0x65) & 0x20) == 0) {
      if ((*(byte *)(param_1 + 100) & 0x80) != 0) {
        if (*(char *)(param_1 + 0xe1) == '\x03') {
          bVar2 = *(byte *)(param_1 + 0xf2);
          bVar3 = *(byte *)(param_1 + 0xf4);
          bVar4 = *(byte *)(param_1 + 0xf6);
          for (local_28 = 0; local_28 < param_3; local_28 = local_28 + 1) {
            if ((local_28 < (int)(uint)*(ushort *)(param_1 + 0xda)) &&
               (*(char *)(*(int *)(param_1 + 0x13c) + local_28) != '\0')) {
              if ((local_28 < (int)(uint)*(ushort *)(param_1 + 0xda)) ||
                 (*(char *)(*(int *)(param_1 + 0x13c) + local_28) != -1)) {
                *(char *)(local_28 * 3 + param_2) =
                     (char)((ulonglong)
                            ((uint)*(byte *)(*(int *)(param_1 + 0xd4) + local_28 * 3) *
                             (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28) + 0x7f +
                            (0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28)) *
                            (uint)bVar2) / 0xff);
                *(char *)(local_28 * 3 + 1 + param_2) =
                     (char)((ulonglong)
                            ((uint)*(byte *)(*(int *)(param_1 + 0xd4) + 1 + local_28 * 3) *
                             (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28) + 0x7f +
                            (0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28)) *
                            (uint)bVar3) / 0xff);
                *(char *)(local_28 * 3 + 2 + param_2) =
                     (char)((ulonglong)
                            ((uint)*(byte *)(*(int *)(param_1 + 0xd4) + 2 + local_28 * 3) *
                             (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28) + 0x7f +
                            (0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_28)) *
                            (uint)bVar4) / 0xff);
              }
            }
            else {
              *(byte *)(local_28 * 3 + param_2) = bVar2;
              *(byte *)(local_28 * 3 + 1 + param_2) = bVar3;
              *(byte *)(local_28 * 3 + 2 + param_2) = bVar4;
            }
          }
        }
        else {
          for (local_2c = 0; (int)local_2c < param_3; local_2c = local_2c + 1) {
            if (*(ushort *)(param_1 + 0x148) == local_2c) {
              *(undefined1 *)(local_2c * 3 + param_2) = *(undefined1 *)(param_1 + 0xf2);
              *(undefined1 *)(local_2c * 3 + 1 + param_2) = *(undefined1 *)(param_1 + 0xf4);
              *(undefined1 *)(local_2c * 3 + 2 + param_2) = *(undefined1 *)(param_1 + 0xf6);
            }
          }
        }
      }
    }
    else {
      for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
        *(undefined1 *)(local_20 * 3 + param_2) =
             *(undefined1 *)((uint)*(byte *)(local_20 * 3 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_20 * 3 + 1 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_20 * 3 + 1 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_20 * 3 + 2 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_20 * 3 + 2 + param_2) + *(int *)(param_1 + 0x11c));
      }
    }
  }
  else if (*(char *)(param_1 + 0xe1) == '\x03') {
    local_8 = CONCAT11(*(undefined1 *)
                        ((uint)*(ushort *)(param_1 + 0xf4) + *(int *)(param_1 + 0x11c)),
                       *(undefined1 *)
                        ((uint)*(ushort *)(param_1 + 0xf2) + *(int *)(param_1 + 0x11c)));
    uVar1 = *(undefined1 *)((uint)*(ushort *)(param_1 + 0xf6) + *(int *)(param_1 + 0x11c));
    bVar2 = *(byte *)((uint)*(ushort *)(param_1 + 0xf2) + *(int *)(param_1 + 0x124));
    bVar3 = *(byte *)((uint)*(ushort *)(param_1 + 0xf4) + *(int *)(param_1 + 0x124));
    bVar4 = *(byte *)((uint)*(ushort *)(param_1 + 0xf6) + *(int *)(param_1 + 0x124));
    for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
      if ((local_10 < (int)(uint)*(ushort *)(param_1 + 0xda)) &&
         (*(char *)(*(int *)(param_1 + 0x13c) + local_10) == '\0')) {
        puVar5 = (undefined2 *)(local_10 * 3 + param_2);
        *puVar5 = local_8;
        *(undefined1 *)(puVar5 + 1) = uVar1;
      }
      else if ((local_10 < (int)(uint)*(ushort *)(param_1 + 0xda)) &&
              (*(char *)(*(int *)(param_1 + 0x13c) + local_10) != -1)) {
        *(undefined1 *)(local_10 * 3 + param_2) =
             *(undefined1 *)
              (*(int *)(param_1 + 0x120) +
              ((0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10)) * (uint)bVar2 + 0x7f +
              (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10) *
              (uint)*(byte *)((uint)*(byte *)(*(int *)(param_1 + 0xd4) + local_10 * 3) +
                             *(int *)(param_1 + 0x124))) / 0xff);
        *(undefined1 *)(local_10 * 3 + 1 + param_2) =
             *(undefined1 *)
              (*(int *)(param_1 + 0x120) +
              ((0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10)) * (uint)bVar3 + 0x7f +
              (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10) *
              (uint)*(byte *)((uint)*(byte *)(*(int *)(param_1 + 0xd4) + 1 + local_10 * 3) +
                             *(int *)(param_1 + 0x124))) / 0xff);
        *(undefined1 *)(local_10 * 3 + 2 + param_2) =
             *(undefined1 *)
              (*(int *)(param_1 + 0x120) +
              ((0xff - (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10)) * (uint)bVar4 + 0x7f +
              (uint)*(byte *)(*(int *)(param_1 + 0x13c) + local_10) *
              (uint)*(byte *)((uint)*(byte *)(*(int *)(param_1 + 0xd4) + 2 + local_10 * 3) +
                             *(int *)(param_1 + 0x124))) / 0xff);
      }
      else {
        *(undefined1 *)(local_10 * 3 + param_2) =
             *(undefined1 *)((uint)*(byte *)(local_10 * 3 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_10 * 3 + 1 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_10 * 3 + 1 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_10 * 3 + 2 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_10 * 3 + 2 + param_2) + *(int *)(param_1 + 0x11c));
      }
    }
  }
  else {
    local_18 = CONCAT11(*(undefined1 *)
                         ((uint)*(ushort *)(param_1 + 0xf4) + *(int *)(param_1 + 0x11c)),
                        *(undefined1 *)
                         ((uint)*(ushort *)(param_1 + 0xf2) + *(int *)(param_1 + 0x11c)));
    uVar1 = *(undefined1 *)((uint)*(ushort *)(param_1 + 0xf6) + *(int *)(param_1 + 0x11c));
    for (local_1c = 0; local_1c < param_3; local_1c = local_1c + 1) {
      if ((ushort)*(byte *)(local_1c * 3 + param_2) == *(ushort *)(param_1 + 0x148)) {
        puVar5 = (undefined2 *)(local_1c * 3 + param_2);
        *puVar5 = local_18;
        *(undefined1 *)(puVar5 + 1) = uVar1;
      }
      else {
        *(undefined1 *)(local_1c * 3 + param_2) =
             *(undefined1 *)((uint)*(byte *)(local_1c * 3 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_1c * 3 + 1 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_1c * 3 + 1 + param_2) + *(int *)(param_1 + 0x11c));
        *(undefined1 *)(local_1c * 3 + 2 + param_2) =
             *(undefined1 *)
              ((uint)*(byte *)(local_1c * 3 + 2 + param_2) + *(int *)(param_1 + 0x11c));
      }
    }
  }
  return;
}


