
/* ==== FUN_00482582 @ 00482582 ==== 
 * signature: undefined __stdcall FUN_00482582(void)
 * body: 00482582-004825cc
 */

void FUN_00482582(void)

{
  if ((1 << ((byte)DAT_0053497e & 0x1f) & 0x262U) != 0) {
    FUN_004825f0(DAT_0053497e,DAT_00534982);
  }
  DAT_0053497a = DAT_0053497a + -8;
  DAT_0053497e = *(undefined4 *)(*DAT_00534972 + DAT_0053497a);
  DAT_00534982 = (uint *)((undefined4 *)(*DAT_00534972 + DAT_0053497a))[1];
  return;
}


