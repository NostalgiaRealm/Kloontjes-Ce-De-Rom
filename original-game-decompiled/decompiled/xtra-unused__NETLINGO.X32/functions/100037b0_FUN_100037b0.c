
/* ==== FUN_100037b0 @ 100037b0 ==== 
 * signature: bool __stdcall FUN_100037b0(uint param_1)
 * body: 100037b0-100037d7
 */

bool FUN_100037b0(uint param_1)

{
  if ((param_1 & 0x80040000) != 0x80040000) {
    return false;
  }
  return (param_1 & 0x7ffb0000) == 0;
}


