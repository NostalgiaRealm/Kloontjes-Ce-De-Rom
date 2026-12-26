
/* ==== FUN_004754ba @ 004754ba ==== 
 * signature: undefined __stdcall FUN_004754ba(void)
 * body: 004754ba-00475541
 */

void FUN_004754ba(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((short)DAT_00534982 == 0) {
    DAT_0053497e = 0;
    DAT_00534982 = 0;
  }
  else {
    if ((short)DAT_00534982 != 1) {
      FUN_004816f0(0x15);
      return;
    }
    FUN_00481620();
  }
  uVar2 = DAT_00534982;
  uVar1 = DAT_0053497e;
  DAT_0053497a = DAT_0053497a + -8;
  if (DAT_005349d6 + 0x26 < DAT_0053497a) {
    DAT_0053497e = 2;
    FUN_004822cd();
  }
  DAT_005349fe = 1;
  DAT_00534982 = uVar2;
  DAT_0053497e = uVar1;
  return;
}


