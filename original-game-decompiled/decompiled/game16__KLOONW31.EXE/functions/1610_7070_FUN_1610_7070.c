
/* ==== FUN_1610_7070 @ 1610:7070 ==== 
 * signature: undefined __stdcall16far FUN_1610_7070(uint param_1)
 * body: 1610:7070-1610:70a6;1610:70a8-1610:70b4
 */

void __stdcall16far FUN_1610_7070(uint param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((DAT_1628_287a != '\0') || (DAT_1628_1168 != 0)) {
    unaff_CS = 0x1778;
    iVar1 = ISZOOMED();
    if (iVar1 == 0) {
      SHOWWINDOW(0x1778,param_1 & 0xfff3 | 3);
      FUN_1610_747a();
      return;
    }
  }
  SHOWWINDOW(unaff_CS);
  return;
}


