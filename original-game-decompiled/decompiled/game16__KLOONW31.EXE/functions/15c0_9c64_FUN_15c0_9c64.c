
/* ==== FUN_15c0_9c64 @ 15c0:9c64 ==== 
 * signature: undefined __cdecl16far FUN_15c0_9c64(void)
 * body: 15c0:9c64-15c0:9c7a
 */

void __cdecl16far FUN_15c0_9c64(void)

{
  int iVar1;
  undefined2 unaff_CS;
  
  do {
    iVar1 = SHOWCURSOR(unaff_CS,0);
    unaff_CS = 0x1778;
  } while (-1 < iVar1);
  do {
    iVar1 = SHOWCURSOR(0x1778,1);
  } while (iVar1 < 0);
  return;
}


