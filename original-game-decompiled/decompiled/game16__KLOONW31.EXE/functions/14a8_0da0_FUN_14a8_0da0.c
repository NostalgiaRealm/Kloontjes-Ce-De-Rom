
/* ==== FUN_14a8_0da0 @ 14a8:0da0 ==== 
 * signature: undefined4 __stdcall16far FUN_14a8_0da0(int param_1)
 * body: 14a8:0da0-14a8:0dcf
 */

undefined4 __stdcall16far FUN_14a8_0da0(int param_1)

{
  int iVar1;
  
  if (DAT_1628_0d2a._2_2_ == 0 && (int *)DAT_1628_0d2a == (int *)0x0) {
    iVar1 = FUN_1608_5fac();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return CONCAT22(((int *)DAT_1628_0d2a)[1],param_1 * 0x12 + *DAT_1628_0d2a + -0x12);
}


