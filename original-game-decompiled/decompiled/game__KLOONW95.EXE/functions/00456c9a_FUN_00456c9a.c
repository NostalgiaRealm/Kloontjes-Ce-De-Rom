
/* ==== FUN_00456c9a @ 00456c9a ==== 
 * signature: undefined __stdcall FUN_00456c9a(int param_1)
 * body: 00456c9a-00456d90
 */

void FUN_00456c9a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  DAT_005280a0 = param_1;
  if (DAT_005373f0 != 0) {
    if (DAT_0052ade8 != 0) {
      FUN_004dd914();
    }
    uVar3 = 0x1000000;
    if (param_1 == 0) {
      FUN_004d4c5d();
      DAT_00532e28 = GetFocus();
      uVar2 = 3;
    }
    else {
      FUN_004d4c52();
      if (DAT_005334d4 != 0) {
        DAT_005334d4 = 0;
      }
      uVar3 = 0x1000001;
      FUN_004628db(DAT_00532e28);
      if ((DAT_00528104 != -1) && (*(short *)(DAT_005373f0 + 8) != DAT_00528104)) {
        uVar3 = 0x1000003;
      }
      uVar2 = 4;
      DAT_00528104 = *(short *)(DAT_005373f0 + 8);
    }
    if (((DAT_0052adb8 != 0) && (DAT_00528108 == 0)) && (DAT_005271a8 != (code *)0x0)) {
      iVar1 = (*DAT_005271a8)(uVar2,(uVar3 & 2) >> 1,DAT_0052adb8,0,0,0,0);
      if (iVar1 != 0) {
        FUN_00456c57(0xf,uVar3);
      }
    }
    FUN_0040b5c6();
    DAT_00528108 = 0;
  }
  return;
}


