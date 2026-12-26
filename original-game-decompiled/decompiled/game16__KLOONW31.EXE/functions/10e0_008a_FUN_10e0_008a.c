
/* ==== FUN_10e0_008a @ 10e0:008a ==== 
 * signature: uint __stdcall16far FUN_10e0_008a(int param_1)
 * body: 10e0:008a-10e0:00d8;10e0:00da-10e0:00ff
 */

uint __stdcall16far FUN_10e0_008a(int param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (DAT_1628_00cc == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GETPROP(unaff_CS,DAT_1628_00cc,0);
    unaff_CS = 0x1778;
  }
  if (((uVar1 & 1) == 0) && ((DAT_1628_1144 == 0 || (DAT_1628_1146 != param_1)))) {
    uVar1 = 0;
    if (DAT_1628_113c != 0) {
      uVar1 = DAT_1628_1142;
    }
  }
  else {
    uVar2 = GETWINDOWLONG(unaff_CS,0x1e);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 0x82);
    uVar1 = (*(uint *)((int)uVar2 + 0x14) & 0x10) >> 4;
  }
  return uVar1;
}


