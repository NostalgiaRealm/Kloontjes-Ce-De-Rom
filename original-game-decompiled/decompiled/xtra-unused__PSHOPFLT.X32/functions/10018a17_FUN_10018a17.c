
/* ==== FUN_10018a17 @ 10018a17 ==== 
 * signature: byte __cdecl FUN_10018a17(uint param_1)
 * body: 10018a17-10018a30
 */

byte __cdecl FUN_10018a17(uint param_1)

{
  byte bVar1;
  
  if (param_1 < DAT_1001f158) {
    bVar1 = *(byte *)((int)&DAT_1001f160 + param_1) & 0x40;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}


