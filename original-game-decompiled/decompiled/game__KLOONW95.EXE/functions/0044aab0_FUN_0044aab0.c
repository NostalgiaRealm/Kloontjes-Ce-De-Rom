
/* ==== FUN_0044aab0 @ 0044aab0 ==== 
 * signature: byte __stdcall FUN_0044aab0(byte param_1)
 * body: 0044aab0-0044aac9
 */

byte FUN_0044aab0(byte param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


