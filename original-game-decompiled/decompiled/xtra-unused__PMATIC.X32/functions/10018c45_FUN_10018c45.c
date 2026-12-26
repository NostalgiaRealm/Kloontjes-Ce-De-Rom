
/* ==== FUN_10018c45 @ 10018c45 ==== 
 * signature: byte __cdecl FUN_10018c45(uint param_1)
 * body: 10018c45-10018c5e
 */

byte __cdecl FUN_10018c45(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_10035be8) {
    bVar1 = *(byte *)((int)&DAT_10035bf0 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


