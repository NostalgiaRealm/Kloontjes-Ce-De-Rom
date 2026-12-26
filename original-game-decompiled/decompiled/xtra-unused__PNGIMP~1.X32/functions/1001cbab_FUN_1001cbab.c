
/* ==== FUN_1001cbab @ 1001cbab ==== 
 * signature: uint __cdecl FUN_1001cbab(int param_1, undefined1 * param_2, int param_3, uint param_4)
 * body: 1001cbab-1001cf92
 */

uint __cdecl FUN_1001cbab(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  if (*(int *)(param_1 + 0x78) < 1) {
    local_8 = param_3 + 5;
    local_10 = local_8;
  }
  else {
    if (*(char *)(param_1 + 0x18) == '\x02') {
      FUN_1001d933(param_1);
    }
    FUN_1001b0bd(param_1,(int *)(param_1 + 0xb0c));
    FUN_1001b0bd(param_1,(int *)(param_1 + 0xb18));
    local_c = FUN_1001c027(param_1);
    local_10 = *(int *)(param_1 + 0x169c) + 10U >> 3;
    local_8 = *(int *)(param_1 + 0x16a0) + 10U >> 3;
    if (local_8 <= local_10) {
      local_10 = local_8;
    }
  }
  if ((local_10 < param_3 + 4U) || (param_2 == (undefined1 *)0x0)) {
    if (local_8 == local_10) {
      if (*(int *)(param_1 + 0x16b4) < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             (ushort)(param_4 + 2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
             *(ushort *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             (ushort)(param_4 + 2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
             *(ushort *)(param_1 + 0x16b0);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
             (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(short *)(param_1 + 0x16b0) =
             (short)((int)(param_4 + 2 & 0xffff) >>
                    (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
        *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
      }
      FUN_1001d146(param_1,0x100339f8,0x10033980);
      *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + *(int *)(param_1 + 0x16a0) + 3;
    }
    else {
      if (*(int *)(param_1 + 0x16b4) < 0xe) {
        *(ushort *)(param_1 + 0x16b0) =
             (ushort)(param_4 + 4 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
             *(ushort *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
      }
      else {
        *(ushort *)(param_1 + 0x16b0) =
             (ushort)(param_4 + 4 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
             *(ushort *)(param_1 + 0x16b0);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
             *(undefined1 *)(param_1 + 0x16b0);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
             (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        *(short *)(param_1 + 0x16b0) =
             (short)((int)(param_4 + 4 & 0xffff) >>
                    (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
        *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
      }
      FUN_1001c0ec(param_1,*(int *)(param_1 + 0xb10) + 1,*(int *)(param_1 + 0xb1c) + 1,local_c + 1);
      FUN_1001d146(param_1,param_1 + 0x88,param_1 + 0x97c);
      *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + *(int *)(param_1 + 0x169c) + 3;
    }
  }
  else {
    FUN_1001c5b2(param_1,param_2,param_3,param_4);
  }
  FUN_1001aa29(param_1);
  if (param_4 != 0) {
    FUN_1001daf2(param_1);
    *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + 7;
  }
  return *(uint *)(param_1 + 0x16a4) >> 3;
}


