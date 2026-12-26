
/* ==== FUN_1001c0ec @ 1001c0ec ==== 
 * signature: undefined __cdecl FUN_1001c0ec(int param_1, int param_2, int param_3, int param_4)
 * body: 1001c0ec-1001c5b1
 */

void __cdecl FUN_1001c0ec(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0x16b4) < 0xc) {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_2 + -0x101 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 5;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_2 - 0x101U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_2 - 0x101U & 0xffff) >>
                (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xb;
  }
  if (*(int *)(param_1 + 0x16b4) < 0xc) {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_3 + -1 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 5;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_3 - 1U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_3 - 1U & 0xffff) >>
                (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xb;
  }
  if (*(int *)(param_1 + 0x16b4) < 0xd) {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_4 + -4 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 4;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_4 - 4U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
         *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_4 - 4U & 0xffff) >>
                (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xc;
  }
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x16b4) < 0xe) {
      *(ushort *)(param_1 + 0x16b0) =
           *(short *)(param_1 + 0xa72 + (uint)(byte)(&DAT_10030738)[local_8] * 4) <<
           (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0xa72 + (uint)(byte)(&DAT_10030738)[local_8] * 4);
      *(ushort *)(param_1 + 0x16b0) =
           uVar1 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(short *)(param_1 + 0x16b0) =
           (short)((int)(uint)uVar1 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
    }
  }
  FUN_1001b5c9(param_1,param_1 + 0x88,param_2 + -1);
  FUN_1001b5c9(param_1,param_1 + 0x97c,param_3 + -1);
  return;
}


