
/* ==== FUN_10035640 @ 10035640 ==== 
 * signature: byte __cdecl FUN_10035640(uint param_1)
 * body: 10035640-1003566f
 */

byte __cdecl FUN_10035640(uint param_1)

{
  if (DAT_100448c0 <= param_1) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_100448d0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                  (param_1 & 0x1f) * 0x24) & 0x40;
}


