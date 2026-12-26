
/* ==== FUN_004de2e3 @ 004de2e3 ==== 
 * signature: uint __stdcall FUN_004de2e3(short param_1)
 * body: 004de2e3-004de30e
 */

uint FUN_004de2e3(short param_1)

{
  uint uVar1;
  
  if (DAT_0052ad9c == 0) {
    uVar1 = (ushort)(0xff - param_1) | 0x1000000;
  }
  else {
    uVar1 = (ushort)(0xff - param_1) | 0x10ff0000;
  }
  return uVar1;
}


