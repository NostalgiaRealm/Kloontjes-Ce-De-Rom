
/* ==== FUN_1001c708 @ 1001c708 ==== 
 * signature: undefined __cdecl FUN_1001c708(int param_1)
 * body: 1001c708-1001cbaa
 */

void __cdecl FUN_1001c708(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x16b4) < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)(2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
  }
  uVar1 = (uint)DAT_10033dfa;
  if ((int)(0x10 - uVar1) < *(int *)(param_1 + 0x16b4)) {
    uVar2 = (uint)DAT_10033df8;
    *(ushort *)(param_1 + 0x16b0) =
         DAT_10033df8 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)uVar2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar1 - 0x10);
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         DAT_10033df8 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar1;
  }
  *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + 10;
  FUN_1001da34(param_1);
  if ((*(int *)(param_1 + 0x16ac) + 0xb) - *(int *)(param_1 + 0x16b4) < 9) {
    if (*(int *)(param_1 + 0x16b4) < 0xe) {
      *(ushort *)(param_1 + 0x16b0) =
           (ushort)(2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
    }
    else {
      *(ushort *)(param_1 + 0x16b0) =
           (ushort)(2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(short *)(param_1 + 0x16b0) =
           (short)(2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
    }
    uVar1 = (uint)DAT_10033dfa;
    if ((int)(0x10 - uVar1) < *(int *)(param_1 + 0x16b4)) {
      uVar2 = (uint)DAT_10033df8;
      *(ushort *)(param_1 + 0x16b0) =
           DAT_10033df8 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(short *)(param_1 + 0x16b0) =
           (short)((int)uVar2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
      *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar1 - 0x10);
    }
    else {
      *(ushort *)(param_1 + 0x16b0) =
           DAT_10033df8 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar1;
    }
    *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + 10;
    FUN_1001da34(param_1);
  }
  *(undefined4 *)(param_1 + 0x16ac) = 7;
  return;
}


