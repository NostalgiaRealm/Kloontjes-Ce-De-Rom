
/* ==== FUN_15e8_3de8 @ 15e8:3de8 ==== 
 * signature: int __stdcall16far FUN_15e8_3de8(int param_1)
 * body: 15e8:3de8-15e8:3e15
 */

int __stdcall16far FUN_15e8_3de8(int param_1)

{
  if (DAT_1628_054c == '\x01') {
    return param_1 + 0xa6;
  }
  if (DAT_1628_054c != '\a') {
    return param_1 + 0x9f;
  }
  return param_1 + 0xad;
}


