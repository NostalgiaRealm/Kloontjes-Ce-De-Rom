
/* ==== FUN_100298b1 @ 100298b1 ==== 
 * signature: byte __cdecl FUN_100298b1(uint param_1)
 * body: 100298b1-100298ca
 */

byte __cdecl FUN_100298b1(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_1008d2f8) {
    bVar1 = (&DAT_1008d300)[param_1] & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


