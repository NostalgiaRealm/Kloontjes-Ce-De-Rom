
/* ==== FUN_1001b780 @ 1001b780 ==== 
 * signature: byte __cdecl FUN_1001b780(uint param_1)
 * body: 1001b780-1001b7af
 */

byte __cdecl FUN_1001b780(uint param_1)

{
  if (DAT_10033d70 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10033c70 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


