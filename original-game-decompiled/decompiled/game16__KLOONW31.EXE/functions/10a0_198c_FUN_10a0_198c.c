
/* ==== FUN_10a0_198c @ 10a0:198c ==== 
 * signature: undefined __stdcall16far FUN_10a0_198c(uint param_1)
 * body: 10a0:198c-10a0:1a04;10a0:1a06-10a0:1a2e
 */

void __stdcall16far FUN_10a0_198c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)((int)DAT_1628_2b18 + 0x2a);
  _DAT_1628_2c18 = uVar1;
  uVar1 = _DAT_1628_2c18;
  DAT_1628_2c1c = *(uint *)((int)DAT_1628_2b18 + 0x2e);
  uVar2 = DAT_1628_2c1c;
  if ((int)param_1 < 9) {
    DAT_1628_2c55 = *(undefined1 *)((int)DAT_1628_2b18 + 0x54);
    return;
  }
  if (param_1 != 0x20) {
    if (0x20 < param_1) {
      return;
    }
    if ((char)param_1 == '\x10') {
      DAT_1628_2c18 = (uint)uVar1;
      DAT_1628_2ae8._0_2_ =
           (DAT_1628_2c1c >> 10 | DAT_1628_2c18 & 0xf801) >> 1 | (uint)((ulong)uVar1 >> 0x1b) << 5;
      DAT_1628_2ae8._2_2_ = 0;
      _DAT_1628_2c18 = uVar1;
      return;
    }
    if ((char)param_1 != '\x18') {
      return;
    }
  }
  DAT_1628_2c18._1_1_ = (byte)((ulong)uVar1 >> 8);
  DAT_1628_2c1c._1_1_ = (undefined1)(DAT_1628_2c1c >> 8);
  DAT_1628_2c1a._1_1_ = (undefined1)((ulong)uVar1 >> 0x18);
  DAT_1628_2ae8._2_2_ = (uint)DAT_1628_2c18._1_1_;
  DAT_1628_2ae8._0_2_ = CONCAT11(DAT_1628_2c1a._1_1_,DAT_1628_2c1c._1_1_);
  _DAT_1628_2c18 = uVar1;
  DAT_1628_2c1c = uVar2;
  return;
}


