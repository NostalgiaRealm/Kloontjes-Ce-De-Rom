
/* ==== FUN_1002f000 @ 1002f000 ==== 
 * signature: byte __cdecl FUN_1002f000(uint param_1)
 * body: 1002f000-1002f02f
 */

byte __cdecl FUN_1002f000(uint param_1)

{
  if (DAT_10038bd0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10038ad0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


