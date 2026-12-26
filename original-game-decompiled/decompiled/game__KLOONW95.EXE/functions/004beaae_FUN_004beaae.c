
/* ==== FUN_004beaae @ 004beaae ==== 
 * signature: undefined __stdcall FUN_004beaae(void)
 * body: 004beaae-004beb8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004beaae(void)

{
  if ((char)(DAT_00531904 >> 0x18) == '\x01') {
    if ((DAT_00531904 & 1) == 0) {
      if (DAT_0052e581 == '\0') {
        FUN_00434d7f(0);
        FUN_004ea80a('\0');
        DAT_005318fc = 1;
        if (DAT_0052e5ee != 0) {
          FUN_004ead95();
        }
        FUN_004ead28(0);
      }
      else {
        DAT_005317dc = DAT_00531802;
        FUN_004deacc(0x52ce56);
      }
      DAT_0052e5f0 = 1;
    }
    else {
      if (DAT_0052e581 == '\0') {
        DAT_005318fc = 0;
        FUN_004b8566(_DAT_005317a2);
        FUN_004debdf(DAT_0053180e);
        FUN_00433792(&DAT_005317fa);
        FUN_004feb96((short *)&DAT_005317fa);
        FUN_00434dcb();
        FUN_004ead28(1);
        FUN_004ea80a('\x01');
      }
      else {
        FUN_00434d2f();
      }
      DAT_0052e5f0 = 0;
    }
    if (DAT_0052e5bc == '\0') {
      FUN_004ded95();
      DAT_0052e5bc = '\x01';
    }
  }
  return;
}


