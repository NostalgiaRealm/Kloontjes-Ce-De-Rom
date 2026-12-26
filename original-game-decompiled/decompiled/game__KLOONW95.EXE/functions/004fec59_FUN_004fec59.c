
/* ==== FUN_004fec59 @ 004fec59 ==== 
 * signature: undefined __stdcall FUN_004fec59(void)
 * body: 004fec59-004fec85
 */

void FUN_004fec59(void)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(DAT_005371b4);
  if (BVar1 == 0) {
    BringWindowToTop(DAT_005371b4);
  }
  else {
    ShowWindow(DAT_005371b4,1);
  }
  return;
}


