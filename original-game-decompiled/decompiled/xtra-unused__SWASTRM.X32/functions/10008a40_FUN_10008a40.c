
/* ==== FUN_10008a40 @ 10008a40 ==== 
 * signature: byte __cdecl FUN_10008a40(uint param_1)
 * body: 10008a40-10008a6f
 */

byte __cdecl FUN_10008a40(uint param_1)

{
  if (DAT_10012540 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10012440 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


