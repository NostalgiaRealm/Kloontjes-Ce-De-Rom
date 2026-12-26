
/* ==== FUN_004d4dd1 @ 004d4dd1 ==== 
 * signature: undefined __stdcall FUN_004d4dd1(undefined4 param_1, ushort param_2)
 * body: 004d4dd1-004d4e61
 */

void FUN_004d4dd1(undefined4 param_1,ushort param_2)

{
  DAT_0052ad24 = 2;
  if (param_2 + 2 < 0x20) {
    DAT_00535550 = 0x20;
    DAT_00535554 = &DAT_00535560;
  }
  else {
    DAT_00535550 = param_2 + 2;
    DAT_0052ad20 = FUN_004a851e(2,(uint)DAT_00535550);
    if (DAT_0052ad20 == (HGLOBAL)0x0) {
      DAT_00535554 = (undefined *)0x0;
      DAT_0052ad24 = 0;
    }
    else {
      DAT_00535554 = GlobalLock(DAT_0052ad20);
    }
  }
  DAT_00535558 = DAT_00535554;
  if (DAT_0052ad24 != 0) {
    FID_conflict__memcpy(DAT_00535554,&param_1,2);
    FUN_00410019(DAT_00535558);
    DAT_00535558 = DAT_00535558 + 2;
  }
  return;
}


