
/* ==== FUN_1001d146 @ 1001d146 ==== 
 * signature: undefined __cdecl FUN_1001d146(int param_1, int param_2, int param_3)
 * body: 1001d146-1001d932
 */

void __cdecl FUN_1001d146(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  uint local_8;
  
  local_14 = 0;
  if (*(int *)(param_1 + 0x1694) != 0) {
    do {
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x1698) + local_14 * 2);
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x168c) + local_14);
      local_14 = local_14 + 1;
      if (uVar4 == 0) {
        uVar4 = (uint)*(ushort *)(param_2 + 2 + uVar5 * 4);
        if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
          uVar2 = *(ushort *)(param_2 + uVar5 * 4);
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
               *(short *)(param_2 + uVar5 * 4) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
               *(ushort *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
        }
      }
      else {
        uVar6 = (uint)(byte)(&DAT_10033808)[uVar5];
        uVar7 = (uint)*(ushort *)(param_2 + 0x406 + uVar6 * 4);
        if ((int)(0x10 - uVar7) < *(int *)(param_1 + 0x16b4)) {
          uVar2 = *(ushort *)(param_2 + 0x404 + uVar6 * 4);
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
          *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar7 - 0x10);
        }
        else {
          *(ushort *)(param_1 + 0x16b0) =
               *(short *)(param_2 + 0x404 + uVar6 * 4) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
               *(ushort *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar7;
        }
        iVar3 = *(int *)(&DAT_100305f8 + uVar6 * 4);
        if (iVar3 != 0) {
          uVar5 = uVar5 - *(int *)(&DAT_10033e78 + uVar6 * 4);
          if (0x10 - iVar3 < *(int *)(param_1 + 0x16b4)) {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(uVar5 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uVar5 & 0xffff) >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + iVar3 + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(uVar5 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + iVar3;
          }
        }
        uVar5 = uVar4 - 1;
        if (uVar5 < 0x100) {
          bVar1 = (&DAT_10033607)[uVar4];
        }
        else {
          bVar1 = (&DAT_10033708)[uVar5 >> 7];
        }
        local_8 = (uint)bVar1;
        uVar4 = (uint)*(ushort *)(param_3 + 2 + local_8 * 4);
        if ((int)(0x10 - uVar4) < *(int *)(param_1 + 0x16b4)) {
          uVar2 = *(ushort *)(param_3 + local_8 * 4);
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
               *(short *)(param_3 + local_8 * 4) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
               *(ushort *)(param_1 + 0x16b0);
          *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar4;
        }
        iVar3 = *(int *)(&DAT_10030670 + local_8 * 4);
        if (iVar3 != 0) {
          uVar5 = uVar5 - *(int *)(&DAT_10033908 + local_8 * 4);
          if (0x10 - iVar3 < *(int *)(param_1 + 0x16b4)) {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(uVar5 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 *(undefined1 *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *(short *)(param_1 + 0x16b0) =
                 (short)((int)(uVar5 & 0xffff) >>
                        (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + iVar3 + -0x10;
          }
          else {
            *(ushort *)(param_1 + 0x16b0) =
                 (ushort)(uVar5 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) |
                 *(ushort *)(param_1 + 0x16b0);
            *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + iVar3;
          }
        }
      }
    } while (local_14 < *(uint *)(param_1 + 0x1694));
  }
  uVar5 = (uint)*(ushort *)(param_2 + 0x402);
  if ((int)(0x10 - uVar5) < *(int *)(param_1 + 0x16b4)) {
    uVar2 = *(ushort *)(param_2 + 0x400);
    *(ushort *)(param_1 + 0x16b0) =
         uVar2 << (*(byte *)(param_1 + 0x16b4) & 0x1f) | *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(uint)uVar2 >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f));
    *(uint *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + (uVar5 - 0x10);
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         *(short *)(param_2 + 0x400) << (*(byte *)(param_1 + 0x16b4) & 0x1f) |
         *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + uVar5;
  }
  *(uint *)(param_1 + 0x16ac) = (uint)*(ushort *)(param_2 + 0x402);
  return;
}


