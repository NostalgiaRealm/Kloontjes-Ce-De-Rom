
/* ==== FUN_004ab915 @ 004ab915 ==== 
 * signature: undefined4 __stdcall FUN_004ab915(void)
 * body: 004ab915-004ab973
 */

undefined4 FUN_004ab915(void)

{
  undefined4 uVar1;
  
  if (DAT_0052bb40 == 2) {
    uVar1 = 0x80040006;
  }
  else if (DAT_0052bb40 == 9) {
    uVar1 = 0x80040389;
  }
  else if (DAT_0052bb40 == 0xd) {
    uVar1 = 0x80040384;
  }
  else if (DAT_0052bb40 == 0x11) {
    uVar1 = 0x80040386;
  }
  else if (DAT_0052bb40 == 0x16) {
    uVar1 = 0x80040001;
  }
  else if (DAT_0052bb40 == 0x18) {
    uVar1 = 0x80040384;
  }
  else if (DAT_0052bb40 == 0x1c) {
    uVar1 = 0x80040387;
  }
  else {
    uVar1 = 0x80040384;
  }
  return uVar1;
}


