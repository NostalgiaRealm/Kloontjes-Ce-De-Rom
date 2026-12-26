
/* ==== FUN_100199a0 @ 100199a0 ==== 
 * signature: undefined __stdcall FUN_100199a0(int param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 100199a0-10019ad1
 */

void FUN_100199a0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = (((uint)(2 < *(int *)(param_1 + 0x2c)) | param_3 * 2) * 2 |
          (uint)(2 < *(int *)(param_2 + 0x2c))) << 6 | *(uint *)(param_2 + 0x68);
  if ((int)uVar1 < 9) {
    if (uVar1 == 8) {
      *param_4 = FUN_10017c80;
      return;
    }
    if (uVar1 == 4) {
      *param_4 = FUN_10019bc0;
      return;
    }
  }
  else if ((int)uVar1 < 0x89) {
    if (uVar1 == 0x88) {
      *param_4 = FUN_100174a0;
      return;
    }
    if (uVar1 == 0x10) {
      *param_4 = FUN_100160c0;
      return;
    }
  }
  else if ((int)uVar1 < 0xd9) {
    if (uVar1 == 0xd8) {
LAB_10019a84:
      *param_4 = FUN_10014fe0;
      return;
    }
    if (uVar1 == 0x90) {
      *param_4 = FUN_10015de0;
      return;
    }
  }
  else if ((int)uVar1 < 0x109) {
    if (uVar1 == 0x108) {
      *param_4 = FUN_100181a0;
      return;
    }
    if (uVar1 == 0xe0) goto LAB_10019a84;
  }
  else {
    switch(uVar1) {
    case 0x110:
      *param_4 = FUN_10016b00;
      return;
    case 0x188:
      *param_4 = FUN_10017780;
      return;
    case 400:
      *param_4 = FUN_10016610;
      return;
    case 0x1d8:
    case 0x1e0:
      *param_4 = FUN_100154e0;
      return;
    }
  }
  *param_4 = FUN_10019e90;
  return;
}


