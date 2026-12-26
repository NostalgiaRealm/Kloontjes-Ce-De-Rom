
/* ==== FUN_1028_099e @ 1028:099e ==== 
 * signature: undefined2 __cdecl16far FUN_1028_099e(void)
 * body: 1028:099e-1028:09c2
 */

undefined2 __cdecl16far FUN_1028_099e(void)

{
  int iVar1;
  
  iVar1 = GETASYNCKEYSTATE();
  if (iVar1 == 0) {
    iVar1 = GETASYNCKEYSTATE(0x1778,2);
    if (iVar1 == 0) {
      DAT_1628_2bf8._0_1_ = (byte)DAT_1628_2bf8 | 0x80;
      return 0;
    }
  }
  DAT_1628_2bf8._0_1_ = (byte)DAT_1628_2bf8 & 0x7f;
  return 1;
}


