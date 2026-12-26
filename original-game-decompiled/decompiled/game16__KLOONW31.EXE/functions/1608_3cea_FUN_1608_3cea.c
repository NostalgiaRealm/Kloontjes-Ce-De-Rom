
/* ==== FUN_1608_3cea @ 1608:3cea ==== 
 * signature: undefined4 __stdcall16far FUN_1608_3cea(long param_1, uint param_2, int param_3)
 * body: 1608:3cea-1608:3d20;1608:3d22-1608:3d48;1608:3d4a-1608:3d5a;1608:3d5c-1608:3d65
 */

undefined4 __stdcall16far FUN_1608_3cea(long param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 == 0x4449) {
    if (param_2 == 0x544c) {
      if (param_1 == 0x10) {
        uVar1 = 0xe417;
      }
      else {
        uVar1 = 0xe589;
      }
LAB_1608_3d31:
      return CONCAT22(0xc56d,uVar1);
    }
  }
  else if (param_3 == 0x444c) {
    if (param_2 == 0x4f47) {
      if (param_1 == 0x10) {
        uVar1 = 0xbb67;
      }
      else {
        uVar1 = 0xb617;
      }
      goto LAB_1608_3d31;
    }
  }
  else if (param_2 == 0x4354 && param_3 + 0xafb7U == (uint)(param_2 < 0x4354)) {
    if (param_1 != 0x10) {
      return 0x3ae0dcd5;
    }
    return 0xda30778f;
  }
  return 0xb2c79309;
}


