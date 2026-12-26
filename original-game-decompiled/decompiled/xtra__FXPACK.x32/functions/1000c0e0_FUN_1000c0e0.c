
/* ==== FUN_1000c0e0 @ 1000c0e0 ==== 
 * signature: undefined __stdcall FUN_1000c0e0(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1000c0e0-1000c211
 */

void FUN_1000c0e0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = (((uint)(2 < *(int *)(param_1 + 0x2c)) | param_3 * 2) * 2 |
          (uint)(2 < *(int *)(param_2 + 0x2c))) << 6 | *(uint *)(param_2 + 0x68);
  if ((int)uVar1 < 9) {
    if (uVar1 == 8) {
      *param_4 = FUN_1000ea50;
      return;
    }
    if (uVar1 == 4) {
      *param_4 = FUN_1000f3f0;
      return;
    }
  }
  else if ((int)uVar1 < 0x89) {
    if (uVar1 == 0x88) {
      *param_4 = FUN_1000e080;
      return;
    }
    if (uVar1 == 0x10) {
      *param_4 = FUN_1000d640;
      return;
    }
  }
  else if ((int)uVar1 < 0xd9) {
    if (uVar1 == 0xd8) {
LAB_1000c1c4:
      *param_4 = FUN_1000c300;
      return;
    }
    if (uVar1 == 0x90) {
      *param_4 = FUN_1000cc80;
      return;
    }
  }
  else if ((int)uVar1 < 0x109) {
    if (uVar1 == 0x108) {
      *param_4 = FUN_1000ee70;
      return;
    }
    if (uVar1 == 0xe0) goto LAB_1000c1c4;
  }
  else {
    switch(uVar1) {
    case 0x110:
      *param_4 = FUN_1000da80;
      return;
    case 0x188:
      *param_4 = FUN_1000e4a0;
      return;
    case 400:
      *param_4 = FUN_1000d0c0;
      return;
    case 0x1d8:
    case 0x1e0:
      *param_4 = FUN_1000c720;
      return;
    }
  }
  *param_4 = FUN_1000f3f0;
  return;
}


