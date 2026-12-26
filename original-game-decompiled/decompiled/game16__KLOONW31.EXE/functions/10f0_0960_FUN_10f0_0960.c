
/* ==== FUN_10f0_0960 @ 10f0:0960 ==== 
 * signature: undefined __cdecl16far FUN_10f0_0960(void)
 * body: 10f0:0960-10f0:098c
 */

void __cdecl16far FUN_10f0_0960(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  do {
    do {
      uVar1 = SHOWCURSOR(unaff_CS,0);
      unaff_CS = 0x1778;
    } while (DAT_1628_0fac < (int)uVar1 >> 0xf);
  } while ((DAT_1628_0fac <= (int)uVar1 >> 0xf) && (DAT_1628_0faa <= uVar1));
  do {
    do {
      uVar1 = SHOWCURSOR(0x1778,1);
    } while ((int)uVar1 >> 0xf < DAT_1628_0fac);
  } while (((int)uVar1 >> 0xf <= DAT_1628_0fac) && (uVar1 < DAT_1628_0faa));
  return;
}


