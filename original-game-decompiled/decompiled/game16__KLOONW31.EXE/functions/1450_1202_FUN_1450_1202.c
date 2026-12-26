
/* ==== FUN_1450_1202 @ 1450:1202 ==== 
 * signature: byte __stdcall16far FUN_1450_1202(byte param_1)
 * body: 1450:1202-1450:122c
 */

byte __stdcall16far FUN_1450_1202(byte param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 4) != 0;
  if ((param_1 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  return bVar1;
}


