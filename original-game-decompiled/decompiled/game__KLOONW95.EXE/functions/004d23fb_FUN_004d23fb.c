
/* ==== FUN_004d23fb @ 004d23fb ==== 
 * signature: undefined __stdcall FUN_004d23fb(void)
 * body: 004d23fb-004d25a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d23fb(void)

{
  uint *puVar1;
  
  FUN_004d4c5d();
  if (DAT_0052ac94 != (uint *)0x0) {
    FUN_0042921c(DAT_0052ac94);
    DAT_0052ac94 = (uint *)0x0;
  }
  if (DAT_0052ac98 != (uint *)0x0) {
    FUN_0042921c(DAT_0052ac98);
    DAT_0052ac98 = (uint *)0x0;
  }
  if (DAT_0052ac9c != (uint *)0x0) {
    FUN_0042921c(DAT_0052ac9c);
    DAT_0052ac9c = (uint *)0x0;
  }
  if (DAT_0052aca0 != (uint *)0x0) {
    FUN_0042921c(DAT_0052aca0);
    DAT_0052aca0 = (uint *)0x0;
  }
  FUN_004d21ec(&DAT_0052a7d0,&DAT_0052a7cc);
  FUN_004d21ec((undefined4 *)&DAT_0052a40c,&DAT_0052a410);
  FUN_004d21ec((undefined4 *)&DAT_0052a414,&DAT_0052a418);
  FUN_004d21ec((undefined4 *)&DAT_0052a41c,&DAT_0052a420);
  if (DAT_0052a3f4 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052a3f4);
    FUN_004a865f(DAT_0052a3f4);
    DAT_0052a3f4 = (HGLOBAL)0x0;
    DAT_0052a3f0 = 0;
    DAT_0052a3f8 = 0;
  }
  if (DAT_0052a3e8 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052a3e8);
    FUN_004a865f(DAT_0052a3e8);
    DAT_0052a3e8 = (HGLOBAL)0x0;
    DAT_0052a3e4 = 0;
    DAT_0052a3ec = 0;
  }
  if (DAT_0052a428 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052a428);
    FUN_004a865f(DAT_0052a428);
    _DAT_0052a424 = 0;
    DAT_0052a428 = (HGLOBAL)0x0;
  }
  if (DAT_0052a42c != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052a42c);
    FUN_004a865f(DAT_0052a42c);
    DAT_0052a42c = (HGLOBAL)0x0;
  }
  FUN_004cef5b();
  FUN_004d42a6();
  FUN_004d1070();
  FUN_004c8e08();
  if (DAT_0052a3e0 != (HDC)0x0) {
    DeleteDC(DAT_0052a3e0);
    DAT_0052a3e0 = (HDC)0x0;
  }
  if (DAT_0052872c != (HDC)0x0) {
    DeleteDC(DAT_0052872c);
    DAT_0052872c = (HDC)0x0;
  }
  puVar1 = DAT_00527710;
  if (DAT_00527710 != (uint *)0x0) {
    DAT_00527710 = (uint *)0x0;
    FUN_00429a6a(puVar1);
  }
  FUN_00428e57();
  return;
}


