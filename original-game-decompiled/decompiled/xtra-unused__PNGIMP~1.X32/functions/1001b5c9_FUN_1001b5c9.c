
/* ==== FUN_1001b5c9 @ 1001b5c9 ==== 
 * signature: undefined __cdecl FUN_1001b5c9(int param_1, int param_2, int param_3)
 * body: 1001b5c9-1001b668
 */

void __cdecl FUN_1001b5c9(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0;
  local_14 = 7;
  local_18 = 4;
  if (*(ushort *)(param_2 + 2) == 0) {
    local_14 = 0x8a;
    local_18 = 3;
  }
  local_20 = (uint)*(ushort *)(param_2 + 2);
  for (local_1c = 0; local_1c <= param_3; local_1c = local_1c + 1) {
    uVar3 = (uint)*(ushort *)(param_2 + 6 + local_1c * 4);
    iVar1 = local_8 + 1;
    if ((local_14 <= iVar1) || (uVar3 != local_20)) {
      if (iVar1 < local_18) {
        do {
          local_8 = iVar1;
          uVar4 = (uint)*(ushort *)(param_1 + 0xa72 + local_20 * 4);
          if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
            uVar2 = *(ushort *)(param_1 + 0xa70 + local_20 * 4);
            *(ushort *)(param_1 + 0x16b0) =
                 uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uint)uVar2 >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar4 - 0x10);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(short *)(param_1 + 0xa70 + local_20 * 4) << (*(byte *)(param_1 + 0x16b4) & 0x1f)
                 | *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
          }
          iVar1 = local_8 + -1;
        } while (local_8 + -1 != 0);
      }
      else if (local_20 == 0) {
        if (iVar1 < 0xb) {
          uVar4 = (uint)*(ushort *)(param_1 + 0xab6);
          if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
            uVar2 = *(ushort *)(param_1 + 0xab4);
            *(ushort *)(param_1 + 0x16b0) =
                 uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uint)uVar2 >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar4 - 0x10);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(short *)(param_1 + 0xab4) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
          }
          if (*(int *)(param_1 + 0x16b4) < 0xe) {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(local_8 + -2 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(local_8 - 2U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(local_8 - 2U & 0xffff) >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
          }
        }
        else {
          uVar4 = (uint)*(ushort *)(param_1 + 0xaba);
          if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
            uVar2 = *(ushort *)(param_1 + 0xab8);
            *(ushort *)(param_1 + 0x16b0) =
                 uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uint)uVar2 >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar4 - 0x10);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(short *)(param_1 + 0xab8) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
          }
          if (*(int *)(param_1 + 0x16b4) < 10) {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(local_8 + -10 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 7;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(local_8 - 10U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(local_8 - 10U & 0xffff) >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -9;
          }
        }
      }
      else {
        if (local_20 != local_c) {
          uVar4 = (uint)*(ushort *)(param_1 + 0xa72 + local_20 * 4);
          iVar1 = local_8;
          if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
            uVar2 = *(ushort *)(param_1 + 0xa70 + local_20 * 4);
            *(ushort *)(param_1 + 0x16b0) =
                 uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uint)uVar2 >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar4 - 0x10);
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 *(short *)(param_1 + 0xa70 + local_20 * 4) << (*(byte *)(param_1 + 0x16b4) & 0x1f)
                 | *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
          }
        }
        local_8 = iVar1;
        uVar4 = (uint)*(ushort *)(param_1 + 0xab2);
        if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
          uVar2 = *(ushort *)(param_1 + 0xab0);
          *(ushort *)(param_1 + 0x16b0) =
               uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
          *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
               *(undefined1 *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(short *)(param_1 + 0x16b0) =
               (short)((int)(uint)uVar2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f))
          ;
          *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar4 - 0x10);
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(short *)(param_1 + 0xab0) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
               *(ushort *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
        }
        if (*(int *)(param_1 + 0x16b4) < 0xf) {
          *(ushort *)(param_1 + 0x16b0) =
               (ushort)(local_8 + -3 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
               *(ushort *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 2;
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               (ushort)(local_8 - 3U << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
               *(ushort *)(param_1 + 0x16b0);
          *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
               *(undefined1 *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          *(short *)(param_1 + 0x16b0) =
               (short)((int)(local_8 - 3U & 0xffff) >>
                      (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xe;
        }
      }
      local_8 = 0;
      local_c = local_20;
      iVar1 = local_8;
      if (uVar3 == 0) {
        local_14 = 0x8a;
        local_18 = 3;
      }
      else if (uVar3 == local_20) {
        local_14 = 6;
        local_18 = 3;
      }
      else {
        local_14 = 7;
        local_18 = 4;
      }
    }
    local_8 = iVar1;
    local_20 = uVar3;
  }
  return;
}


