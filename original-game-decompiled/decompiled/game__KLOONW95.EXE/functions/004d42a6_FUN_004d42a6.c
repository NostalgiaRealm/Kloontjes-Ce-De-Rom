
/* ==== FUN_004d42a6 @ 004d42a6 ==== 
 * signature: undefined __stdcall FUN_004d42a6(void)
 * body: 004d42a6-004d42f2
 */

void FUN_004d42a6(void)

{
  if (DAT_0052acd8 != (uint *)0x0) {
    FUN_004a7e3a(DAT_0052acd8);
    DAT_0052acd8 = (uint *)0x0;
  }
  if (DAT_0052acdc != (uint *)0x0) {
    *(undefined4 *)(*DAT_0052acdc + 0xe) = 0;
    *(undefined4 *)(*DAT_0052acdc + 0x12) = 0;
    FUN_004d7559(DAT_0052acdc);
    DAT_0052acdc = (uint *)0x0;
  }
  return;
}


