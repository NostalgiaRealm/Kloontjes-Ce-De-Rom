
/* ==== FUN_004a3213 @ 004a3213 ==== 
 * signature: undefined4 * __stdcall FUN_004a3213(int param_1)
 * body: 004a3213-004a3353
 */

undefined4 * FUN_004a3213(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 local_14;
  undefined4 local_c;
  
  puVar1 = DAT_0053183c;
  if (param_1 != 1) {
    if (param_1 == 2) {
      puVar1 = &DAT_00531844;
    }
    else {
      puVar1 = DAT_0053180e;
      if (param_1 != 3) {
        if (param_1 == 0x20) {
          puVar1 = (undefined4 *)0x1;
        }
        else if (param_1 == 7) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052e60a + 0x5f32);
        }
        else if (param_1 == 8) {
          local_14 = FUN_004352ed();
          local_c = (undefined4)local_14;
          puVar1 = (undefined4 *)FUN_004a3164((undefined4 *)&local_14);
        }
        else if (param_1 == 0x1f) {
          puVar1 = (undefined4 *)FUN_004a4165(-4);
        }
        else if (param_1 == 0xf) {
          uVar2 = FUN_0043af68(DAT_0052e60a);
          puVar1 = (undefined4 *)(uVar2 & 0xff);
        }
        else if (param_1 == 0x10) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052d490 + 0x7e3);
        }
        else if (param_1 == 0x11) {
          puVar1 = (undefined4 *)(uint)*(byte *)(DAT_0052d490 + 0x7e2);
        }
        else if (param_1 == 0x24) {
          puVar1 = (undefined4 *)0x1;
        }
        else if (param_1 == 0x27) {
          puVar1 = (undefined4 *)(int)DAT_0052e61c;
        }
        else if (param_1 == 0x28) {
          puVar1 = (undefined4 *)(uint)DAT_0052e624;
        }
        else if (param_1 == 0x29) {
          puVar1 = (undefined4 *)(int)DAT_0052e600;
        }
        else if (param_1 == 0x3d) {
          puVar1 = (undefined4 *)(uint)DAT_0052e5f0;
        }
        else if (param_1 == 0x44) {
          puVar1 = (undefined4 *)FUN_004a3184();
        }
        else {
          puVar1 = (undefined4 *)0x0;
          if (param_1 == 0x55) {
            puVar1 = (undefined4 *)(uint)(*(char *)(DAT_0052d490 + 0x808) == '\x01');
          }
        }
      }
    }
  }
  return puVar1;
}


