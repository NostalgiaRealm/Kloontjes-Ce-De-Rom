
/* ==== FUN_1068_00a6 @ 1068:00a6 ==== 
 * signature: undefined2 __stdcall16far FUN_1068_00a6(int param_1)
 * body: 1068:00a6-1068:0134;1068:0136-1068:013b
 */

undefined2 __stdcall16far FUN_1068_00a6(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if ((DAT_1628_0de0 != 0) && (DAT_1628_0f3a == 0)) {
    uVar2 = unaff_CS;
    if (DAT_1628_0f82 == DAT_1628_0d42) {
      uVar2 = 0x1778;
      uVar1 = GETDEVICECAPS(unaff_CS,0x26);
      if ((uVar1 & 0x100) == 0) {
        return 0;
      }
    }
    if ((DAT_1628_2c38 == 8) && (DAT_1628_0f30 != 0)) {
      uVar2 = 0x12c0;
      FUN_12c0_0166();
    }
    uVar3 = uVar2;
    if (((param_1 != 0) && (DAT_1628_0218 != 0)) && (DAT_1628_0214 == 0)) {
      uVar3 = 0x1778;
      UNREALIZEOBJECT(uVar2,DAT_1628_0de0);
    }
    DAT_1628_0f3a = 1;
    SELECTPALETTE(uVar3,param_1 == 0,DAT_1628_0de0);
    uVar2 = FUN_1068_0000(DAT_1628_0de0,DAT_1628_0f82);
    DAT_1628_0f3a = 0;
    return uVar2;
  }
  return 0;
}


