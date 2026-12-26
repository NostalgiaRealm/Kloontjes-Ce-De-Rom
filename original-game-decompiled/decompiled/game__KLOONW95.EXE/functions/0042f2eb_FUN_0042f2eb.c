
/* ==== FUN_0042f2eb @ 0042f2eb ==== 
 * signature: uint __stdcall FUN_0042f2eb(uint * param_1)
 * body: 0042f2eb-0042f345
 */

uint FUN_0042f2eb(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[3];
  uVar2 = (uint)((byte)uVar1 & 0x7f);
  if (uVar2 == 0) {
    uVar2 = *param_1;
    if (uVar2 != 0) {
      if ((DAT_005270fc._1_1_ & 2) == 0) {
        uVar2 = (*DAT_005373f4)(uVar2);
      }
      *param_1 = 0;
    }
  }
  else if ((uVar2 == 0x20) || (uVar2 == 0x40)) {
    uVar2 = 0;
    if ((uint *)*param_1 != (uint *)0x0) {
      uVar2 = FUN_004a7e3a((uint *)*param_1);
      *param_1 = 0;
    }
  }
  return CONCAT22((short)(uVar2 >> 0x10),(ushort)(byte)uVar1) & 0xffff007f;
}


