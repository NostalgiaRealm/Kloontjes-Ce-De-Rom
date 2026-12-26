
/* ==== FUN_1270_0ecc @ 1270:0ecc ==== 
 * signature: undefined __cdecl16far FUN_1270_0ecc(void)
 * body: 1270:0ecc-1270:0ee9
 */

void __cdecl16far FUN_1270_0ecc(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  do {
    do {
      uVar1 = SHOWCURSOR(unaff_CS,0);
      unaff_CS = 0x1778;
    } while (DAT_1628_0fac < (int)uVar1 >> 0xf);
  } while ((DAT_1628_0fac <= (int)uVar1 >> 0xf) && (DAT_1628_0faa <= uVar1));
  SHOWCURSOR(0x1778,1);
  return;
}


