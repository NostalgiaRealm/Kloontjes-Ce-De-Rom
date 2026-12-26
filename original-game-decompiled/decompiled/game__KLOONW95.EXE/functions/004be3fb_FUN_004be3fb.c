
/* ==== FUN_004be3fb @ 004be3fb ==== 
 * signature: undefined __stdcall FUN_004be3fb(void)
 * body: 004be3fb-004be4b8
 */

void FUN_004be3fb(void)

{
  uint uVar1;
  
  DAT_0052a22c = 1;
  if (DAT_0052e600 != 0x46) {
    FUN_004be285();
    FUN_0040e5e0();
    FUN_004ace61();
    FUN_005007ed();
    FUN_0045969d();
    FUN_0044e9fb();
    FUN_004fae36();
    FUN_00427206();
    FUN_004b2383(DAT_0052d490);
    FUN_004b2da0();
    if (DAT_00531a3a != (uint *)0x0) {
      FUN_00502f5f(DAT_00531a3a);
      DAT_00531a3a = (uint *)0x0;
    }
    FUN_004eb79f();
    if (DAT_0052d4f8 != (uint *)0x0) {
      FUN_00502f5f(DAT_0052d4f8);
      DAT_0052d4f8 = (uint *)0x0;
    }
    FUN_004358e4();
    FUN_004b23ac(DAT_0052d490);
    FUN_0041300a();
    uVar1 = FUN_0046a041();
    if (uVar1 != 0) {
      FUN_00503856(uVar1);
    }
    FUN_005037c7();
    FUN_004beced();
  }
  return;
}


