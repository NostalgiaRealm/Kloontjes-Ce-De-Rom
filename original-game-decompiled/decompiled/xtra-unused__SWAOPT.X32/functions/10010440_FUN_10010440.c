
/* ==== FUN_10010440 @ 10010440 ==== 
 * signature: byte __cdecl FUN_10010440(uint param_1)
 * body: 10010440-1001046f
 */

byte __cdecl FUN_10010440(uint param_1)

{
  if (DAT_1001bbc0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_1001bac0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


