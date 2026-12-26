
/* ==== FUN_15c0_9622 @ 15c0:9622 ==== 
 * signature: undefined __cdecl16far FUN_15c0_9622(void)
 * body: 15c0:9622-15c0:9658
 */

void __cdecl16far FUN_15c0_9622(void)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  uVar1 = unaff_CS;
  if (DAT_1628_010c != 0) {
    uVar1 = 0x1778;
    FREEPROCINSTANCE(unaff_CS);
    DAT_1628_010c = 0;
  }
  if (DAT_1628_0110 != 0) {
    FREEPROCINSTANCE(uVar1);
    DAT_1628_0110 = 0;
  }
  return;
}


