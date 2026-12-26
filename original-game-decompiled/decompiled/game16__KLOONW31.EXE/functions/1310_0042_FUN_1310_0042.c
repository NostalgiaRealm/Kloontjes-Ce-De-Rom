
/* ==== FUN_1310_0042 @ 1310:0042 ==== 
 * signature: undefined __stdcall16far FUN_1310_0042(int param_1)
 * body: 1310:0042-1310:00a6;1310:00a8-1310:00b0
 */

void __stdcall16far FUN_1310_0042(int param_1)

{
  byte bVar1;
  byte extraout_AH;
  byte extraout_AH_00;
  byte extraout_AH_01;
  
  GETKEYSTATE();
  if ((extraout_AH & 0x80) == 0) {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ & 0xfd;
  }
  else {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ | 2;
  }
  GETKEYSTATE(0x1778,0x12);
  if (((extraout_AH_00 & 0x80) == 0) || (param_1 != 0)) {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ & 0xf7;
  }
  else {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ | 8;
  }
  GETKEYSTATE(0x1778,0x11);
  if ((extraout_AH_01 & 0x80) == 0) {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ & 0xfe;
  }
  else {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ | 1;
  }
  bVar1 = GETKEYSTATE(0x1778,0x14);
  if ((bVar1 & 1) != 0) {
    DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ | 4;
    return;
  }
  DAT_1628_2bf8._1_1_ = DAT_1628_2bf8._1_1_ & 0xfb;
  return;
}


