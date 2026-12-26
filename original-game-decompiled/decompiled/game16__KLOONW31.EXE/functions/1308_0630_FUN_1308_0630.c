
/* ==== FUN_1308_0630 @ 1308:0630 ==== 
 * signature: undefined __stdcall16far FUN_1308_0630(int param_1)
 * body: 1308:0630-1308:0680;1308:0682-1308:06c5
 */

void __stdcall16far FUN_1308_0630(int param_1)

{
  undefined2 unaff_SS;
  
  DAT_1628_0f40 = 2;
  if (param_1 + 2U < 0x20) {
    DAT_1628_27ba = (undefined2 *)0x1620de30;
    DAT_1628_27c2 = 0x20;
  }
  else {
    DAT_1628_27c2 = param_1 + 2;
    DAT_1628_0f3e = FUN_1078_031e((ulong)DAT_1628_27c2,2);
    if (DAT_1628_0f3e == 0) {
      DAT_1628_27ba = (undefined2 *)0x0;
      DAT_1628_0f40 = 0;
    }
    else {
      DAT_1628_27ba = (undefined2 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,DAT_1628_0f3e);
    }
  }
  DAT_1628_27be = DAT_1628_27ba;
  if (DAT_1628_0f40 != 0) {
    FUN_1008_05b0(DAT_1628_27ba,(undefined2 *)CONCAT22(unaff_SS,&stack0x0006),2);
    FUN_1148_18e4((undefined1 *)(undefined2 *)DAT_1628_27ba,DAT_1628_27ba._2_2_);
    DAT_1628_27ba = (undefined2 *)CONCAT22(DAT_1628_27ba._2_2_,(undefined2 *)DAT_1628_27ba + 1);
  }
  return;
}


