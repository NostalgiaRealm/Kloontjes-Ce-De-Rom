
/* ==== FUN_1608_6c32 @ 1608:6c32 ==== 
 * signature: undefined __cdecl16far FUN_1608_6c32(void)
 * body: 1608:6c32-1608:6c6c
 */

void __cdecl16far FUN_1608_6c32(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = MAKEPROCINSTANCE(unaff_CS,DAT_1628_2be8,0x6bfc);
  ENUMCHILDWINDOWS(0x1778,0,0,uVar1);
  INVALIDATERECT(0x1778,1,0,0,DAT_1628_2bf6);
  FREEPROCINSTANCE(0x1778,(int)uVar1);
  return;
}


