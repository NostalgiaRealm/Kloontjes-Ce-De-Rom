
/* ==== FUN_15a8_4836 @ 15a8:4836 ==== 
 * signature: uint __cdecl16near FUN_15a8_4836(void)
 * body: 15a8:4836-15a8:484f
 */

uint __cdecl16near FUN_15a8_4836(void)

{
  uint in_AX;
  uint uVar1;
  
  if (0xff < in_AX) {
    if (-1 < (int)in_AX) {
      return 0xff;
    }
    uVar1 = -in_AX;
    if (0xfe < uVar1 && in_AX != 0xff01) {
      uVar1 = 0xff;
    }
    in_AX = -uVar1;
  }
  return in_AX;
}


