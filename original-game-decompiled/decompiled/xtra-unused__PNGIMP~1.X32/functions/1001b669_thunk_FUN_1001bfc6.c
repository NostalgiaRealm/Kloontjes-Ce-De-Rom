
/* ==== thunk_FUN_1001bfc6 @ 1001b669 ==== 
 * signature: undefined __stdcall thunk_FUN_1001bfc6(void)
 * body: 1001b669-1001b66d
 * thunk to: FUN_1001bfc6
 */

void thunk_FUN_1001bfc6(void)

{
  int *piVar1;
  int unaff_EBP;
  
  do {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0xc);
    if (*(int *)(unaff_EBP + -0x1c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x8a;
      *(undefined4 *)(unaff_EBP + -0x14) = 3;
    }
    else if (*(int *)(unaff_EBP + -0x1c) == *(int *)(unaff_EBP + -0xc)) {
      *(undefined4 *)(unaff_EBP + -0x10) = 6;
      *(undefined4 *)(unaff_EBP + -0x14) = 3;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x10) = 7;
      *(undefined4 *)(unaff_EBP + -0x14) = 4;
    }
    do {
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
      if (*(int *)(unaff_EBP + 0x10) < *(int *)(unaff_EBP + -0x18)) {
        return;
      }
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(uint *)(unaff_EBP + -0x1c) =
           (uint)*(ushort *)(*(int *)(unaff_EBP + 0xc) + 6 + *(int *)(unaff_EBP + -0x18) * 4);
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
    } while ((*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + -0x10)) &&
            (*(int *)(unaff_EBP + -0x1c) == *(int *)(unaff_EBP + -0xc)));
    if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + -0x14)) {
      do {
        *(uint *)(unaff_EBP + -0x20) =
             (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xa72 + *(int *)(unaff_EBP + -0xc) * 4);
        if (0x10 - *(int *)(unaff_EBP + -0x20) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(uint *)(unaff_EBP + -0x24) =
               (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xa70 + *(int *)(unaff_EBP + -0xc) * 4);
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x24) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x24) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x20) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               *(short *)(*(int *)(unaff_EBP + 8) + 0xa70 + *(int *)(unaff_EBP + -0xc) * 4) <<
               (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x20);
        }
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
    }
    else if (*(int *)(unaff_EBP + -0xc) == 0) {
      if (*(int *)(unaff_EBP + -4) < 0xb) {
        *(uint *)(unaff_EBP + -0x40) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xab6);
        if (0x10 - *(int *)(unaff_EBP + -0x40) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(uint *)(unaff_EBP + -0x44) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xab4);
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x44) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x44) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x40) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               *(short *)(*(int *)(unaff_EBP + 8) + 0xab4) <<
               (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
        }
        *(undefined4 *)(unaff_EBP + -0x48) = 3;
        if (0x10 - *(int *)(unaff_EBP + -0x48) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -4) + -3;
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x4c) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x4c) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x48) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -4) + -3 <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x48);
        }
      }
      else {
        *(uint *)(unaff_EBP + -0x50) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xaba);
        if (0x10 - *(int *)(unaff_EBP + -0x50) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(uint *)(unaff_EBP + -0x54) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xab8);
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x54) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x54) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x50) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               *(short *)(*(int *)(unaff_EBP + 8) + 0xab8) <<
               (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x50);
        }
        *(undefined4 *)(unaff_EBP + -0x58) = 7;
        if (0x10 - *(int *)(unaff_EBP + -0x58) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(int *)(unaff_EBP + -0x5c) = *(int *)(unaff_EBP + -4) + -0xb;
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x5c) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x5c) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x58) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -4) + -0xb <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x58);
        }
      }
    }
    else {
      if (*(int *)(unaff_EBP + -0xc) != *(int *)(unaff_EBP + -8)) {
        *(uint *)(unaff_EBP + -0x28) =
             (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xa72 + *(int *)(unaff_EBP + -0xc) * 4);
        if (0x10 - *(int *)(unaff_EBP + -0x28) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
          *(uint *)(unaff_EBP + -0x2c) =
               (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xa70 + *(int *)(unaff_EBP + -0xc) * 4);
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (ushort)(*(int *)(unaff_EBP + -0x2c) <<
                       (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          *(undefined1 *)
           (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
               *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)
                   ) = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
          *piVar1 = *piVar1 + 1;
          *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               (short)((int)(*(uint *)(unaff_EBP + -0x2c) & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
          *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
               *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x28) + -0x10;
        }
        else {
          *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
               *(short *)(*(int *)(unaff_EBP + 8) + 0xa70 + *(int *)(unaff_EBP + -0xc) * 4) <<
               (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f) |
               *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
          piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x28);
        }
        *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
      }
      *(uint *)(unaff_EBP + -0x30) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xab2);
      if (0x10 - *(int *)(unaff_EBP + -0x30) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
        *(uint *)(unaff_EBP + -0x34) = (uint)*(ushort *)(*(int *)(unaff_EBP + 8) + 0xab0);
        *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             (ushort)(*(int *)(unaff_EBP + -0x34) <<
                     (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
             *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        *(undefined1 *)
         (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
             *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
        *piVar1 = *piVar1 + 1;
        *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8))
             = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
        *piVar1 = *piVar1 + 1;
        *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             (short)((int)(*(uint *)(unaff_EBP + -0x34) & 0xffff) >>
                    (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
        *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
             *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x30) + -0x10;
      }
      else {
        *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             *(short *)(*(int *)(unaff_EBP + 8) + 0xab0) <<
             (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f) |
             *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
        *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x30);
      }
      *(undefined4 *)(unaff_EBP + -0x38) = 2;
      if (0x10 - *(int *)(unaff_EBP + -0x38) < *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4)) {
        *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -4) + -3;
        *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             (ushort)(*(int *)(unaff_EBP + -0x3c) <<
                     (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
             *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        *(undefined1 *)
         (*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8)) =
             *(undefined1 *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
        *piVar1 = *piVar1 + 1;
        *(char *)(*(int *)(*(int *)(unaff_EBP + 8) + 0x10) + *(int *)(*(int *)(unaff_EBP + 8) + 8))
             = (char)((ushort)*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0x16b0) >> 8);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x10);
        *piVar1 = *piVar1 + 1;
        *(short *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             (short)((int)(*(uint *)(unaff_EBP + -0x3c) & 0xffff) >>
                    (0x10U - (char)*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f));
        *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) =
             *(int *)(*(int *)(unaff_EBP + 8) + 0x16b4) + *(int *)(unaff_EBP + -0x38) + -0x10;
      }
      else {
        *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0) =
             (ushort)(*(int *)(unaff_EBP + -4) + -3 <<
                     (*(byte *)(*(int *)(unaff_EBP + 8) + 0x16b4) & 0x1f)) |
             *(ushort *)(*(int *)(unaff_EBP + 8) + 0x16b0);
        piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x16b4);
        *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x38);
      }
    }
  } while( true );
}


