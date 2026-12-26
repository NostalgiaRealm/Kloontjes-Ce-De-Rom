
/* ==== FUN_100162f2 @ 100162f2 ==== 
 * signature: byte __cdecl FUN_100162f2(uint param_1)
 * body: 100162f2-1001630b
 */

byte __cdecl FUN_100162f2(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_1001d130) {
    bVar1 = *(byte *)((int)&DAT_1001d138 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


