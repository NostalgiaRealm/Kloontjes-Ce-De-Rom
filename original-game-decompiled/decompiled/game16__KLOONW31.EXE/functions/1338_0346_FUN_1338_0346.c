
/* ==== FUN_1338_0346 @ 1338:0346 ==== 
 * signature: undefined __cdecl16far FUN_1338_0346(void)
 * body: 1338:0346-1338:0372
 */

void __cdecl16far FUN_1338_0346(void)

{
  undefined2 unaff_CS;
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = DAT_1628_2bf6;
  ENABLEWINDOW(unaff_CS,1);
  if (DAT_1628_2c4c != 0) {
    iVar1 = DAT_1628_2c4c;
    SHOWWINDOW(0x1778,0);
    DESTROYWINDOW(0x1778,DAT_1628_2c4c,iVar1,uVar2);
    DAT_1628_2c4c = 0;
  }
  return;
}


