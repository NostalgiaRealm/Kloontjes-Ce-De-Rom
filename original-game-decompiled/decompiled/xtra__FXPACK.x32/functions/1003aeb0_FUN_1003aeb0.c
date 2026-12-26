
/* ==== FUN_1003aeb0 @ 1003aeb0 ==== 
 * signature: byte __cdecl FUN_1003aeb0(uint param_1)
 * body: 1003aeb0-1003aedf
 */

byte __cdecl FUN_1003aeb0(uint param_1)

{
  if (DAT_10046dc0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10046cc0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


