
/* ==== FUN_10011bf0 @ 10011bf0 ==== 
 * signature: undefined __stdcall FUN_10011bf0(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 10011bf0-10011d21
 */

void FUN_10011bf0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = (((uint)(2 < *(int *)(param_1 + 0x2c)) | param_3 * 2) * 2 |
          (uint)(2 < *(int *)(param_2 + 0x2c))) << 6 | *(uint *)(param_2 + 0x68);
  if ((int)uVar1 < 9) {
    if (uVar1 == 8) {
      *param_4 = FUN_100143d0;
      return;
    }
    if (uVar1 == 4) {
      *param_4 = FUN_10014d50;
      return;
    }
  }
  else if ((int)uVar1 < 0x89) {
    if (uVar1 == 0x88) {
      *param_4 = FUN_10013a50;
      return;
    }
    if (uVar1 == 0x10) {
      *param_4 = FUN_10012ae0;
      return;
    }
  }
  else if ((int)uVar1 < 0xd9) {
    if (uVar1 == 0xd8) {
LAB_10011cd4:
      *param_4 = FUN_10011e10;
      return;
    }
    if (uVar1 == 0x90) {
      *param_4 = FUN_10012720;
      return;
    }
  }
  else if ((int)uVar1 < 0x109) {
    if (uVar1 == 0x108) {
      *param_4 = FUN_10014770;
      return;
    }
    if (uVar1 == 0xe0) goto LAB_10011cd4;
  }
  else {
    switch(uVar1) {
    case 0x110:
      *param_4 = FUN_10013420;
      return;
    case 0x188:
      *param_4 = FUN_10013de0;
      return;
    case 400:
      *param_4 = FUN_10012eb0;
      return;
    case 0x1d8:
    case 0x1e0:
      *param_4 = FUN_100121c0;
      return;
    }
  }
  *param_4 = FUN_10015100;
  return;
}


