
/* ==== FUN_1001c5b2 @ 1001c5b2 ==== 
 * signature: undefined __cdecl FUN_1001c5b2(int param_1, undefined1 * param_2, int param_3, uint param_4)
 * body: 1001c5b2-1001c707
 */

void __cdecl FUN_1001c5b2(int param_1,undefined1 *param_2,int param_3,uint param_4)

{
  if (*(int *)(param_1 + 0x16b4) < 0xe) {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_4 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + 3;
  }
  else {
    *(ushort *)(param_1 + 0x16b0) =
         (ushort)(param_4 << (*(byte *)(param_1 + 0x16b4) & 0x1f)) | *(ushort *)(param_1 + 0x16b0);
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(short *)(param_1 + 0x16b0) =
         (short)((int)(param_4 & 0xffff) >> (0x10U - (char)*(undefined4 *)(param_1 + 0x16b4) & 0x1f)
                );
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -0xd;
  }
  *(uint *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + 10U & 0xfffffff8;
  *(int *)(param_1 + 0x16a4) = *(int *)(param_1 + 0x16a4) + param_3 * 8 + 0x20;
  FUN_1001db9b(param_1,param_2,param_3,1);
  return;
}


