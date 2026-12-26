
/* ==== FUN_0040bc7d @ 0040bc7d ==== 
 * signature: undefined __stdcall FUN_0040bc7d(void)
 * body: 0040bc7d-0040bd8f
 */

void FUN_0040bc7d(void)

{
  if (DAT_005271d0 != 0) {
    FUN_004c0a67();
    FUN_0042f664((undefined *)0x1);
    FUN_00409310();
    FUN_004fe614();
    FUN_004642ac();
    FUN_004e19af();
    FUN_004dcd34();
    FUN_00458906();
    FUN_004aa1a2();
    FUN_0040b4c8();
    FUN_0040b04d();
    FUN_00466824();
    FUN_004e19df(4,0,0,0);
    if (DAT_005271bc != 0) {
      GlobalDeleteAtom(DAT_005271bc);
      DAT_005271bc = 0;
    }
    DAT_005271d0 = 0;
  }
  if (DAT_0052a360 != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_0052a360);
    }
    DAT_0052a360 = 0;
  }
  if (DAT_005271a8 != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_005271a8);
    }
    DAT_005271a8 = 0;
  }
  if (DAT_005271ac != 0) {
    if ((DAT_005270fc._1_1_ & 2) == 0) {
      (*DAT_005373f4)(DAT_005271ac);
    }
    DAT_005271ac = 0;
  }
  if ((uint *)*DAT_00537430 != (uint *)0x0) {
    FUN_004a7e3a((uint *)*DAT_00537430);
    *DAT_00537430 = 0;
  }
  FUN_004a79c7();
  return;
}


