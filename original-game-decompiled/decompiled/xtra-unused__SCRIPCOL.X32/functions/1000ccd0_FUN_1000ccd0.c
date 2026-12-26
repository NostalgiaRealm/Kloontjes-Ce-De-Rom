
/* ==== FUN_1000ccd0 @ 1000ccd0 ==== 
 * signature: byte __cdecl FUN_1000ccd0(uint param_1)
 * body: 1000ccd0-1000ccff
 */

byte __cdecl FUN_1000ccd0(uint param_1)

{
  if (DAT_10016be0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_10016c20 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


