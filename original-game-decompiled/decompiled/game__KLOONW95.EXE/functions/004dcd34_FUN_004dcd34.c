
/* ==== FUN_004dcd34 @ 004dcd34 ==== 
 * signature: undefined __stdcall FUN_004dcd34(void)
 * body: 004dcd34-004dce80
 */

void FUN_004dcd34(void)

{
  if (DAT_0052adcc != (uint *)0x0) {
    FUN_0042a1da(DAT_0052adcc);
    DAT_0052adcc = (uint *)0x0;
  }
  if (DAT_0052add0 != (uint *)0x0) {
    FUN_0042a1da(DAT_0052add0);
    DAT_0052add0 = (uint *)0x0;
  }
  if (DAT_005364d0 != 0) {
    FUN_004debdf(&DAT_005365e0);
    FUN_004dc089(&DAT_005365e0);
  }
  FUN_004d23fb();
  FUN_004c56df();
  if (DAT_0052adbc != (HDC)0x0) {
    ReleaseDC(DAT_00527194,DAT_0052adbc);
    DAT_0052adbc = (HDC)0x0;
  }
  FUN_004c0cbd();
  if ((uint *)*DAT_00537410 != (uint *)0x0) {
    FUN_0042a05d((uint *)*DAT_00537410);
    *DAT_00537410 = 0;
  }
  if (DAT_0052ade4 != (uint *)0x0) {
    FUN_004d7559(DAT_0052ade4);
    DAT_0052ade4 = (uint *)0x0;
  }
  if (DAT_0052addc != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052addc);
    DAT_0052addc = (HGDIOBJ)0x0;
  }
  if (DAT_0052add8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052add8);
    DAT_0052add8 = (HGDIOBJ)0x0;
  }
  if (DAT_0052ade0 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_0052ade0);
    DAT_0052ade0 = (HGDIOBJ)0x0;
  }
  if (DAT_0052ad50 != 0) {
    FUN_004a7e1b(DAT_0052ad50);
    DAT_0052ad50 = 0;
  }
  if (DAT_0052ad54 != 0) {
    FUN_004a7e1b(DAT_0052ad54);
    DAT_0052ad54 = 0;
  }
  FUN_0046be61();
  FUN_004b6103();
  return;
}


