
/* ==== FUN_10025900 @ 10025900 ==== 
 * signature: undefined __stdcall FUN_10025900(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 10025900-10025a75
 */

void FUN_10025900(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  
  if (param_4 != 0) {
    if (param_3 != 0) {
      *param_5 = FUN_10026b80;
      return;
    }
    *param_5 = FUN_100263f0;
    return;
  }
  uVar1 = (((uint)(2 < *(int *)(param_1 + 0x2c)) | param_3 * 2) * 2 |
          (uint)(2 < *(int *)(param_2 + 0x2c))) << 6 | *(uint *)(param_2 + 0x68);
  if ((int)uVar1 < 9) {
    if (uVar1 == 8) {
      *param_5 = FUN_10028960;
      return;
    }
    if (uVar1 == 4) {
      *param_5 = FUN_10025b70;
      return;
    }
  }
  else if ((int)uVar1 < 0x89) {
    if (uVar1 == 0x88) {
      *param_5 = FUN_10028110;
      return;
    }
    if (uVar1 == 0x10) {
      *param_5 = FUN_10027320;
      return;
    }
  }
  else if ((int)uVar1 < 0xc9) {
    if (uVar1 == 200) {
LAB_10025a28:
      *param_5 = FUN_10026080;
      return;
    }
    if (uVar1 == 0x90) {
      *param_5 = FUN_10026f70;
      return;
    }
  }
  else if ((int)uVar1 < 0xd9) {
    if ((uVar1 == 0xd8) || (uVar1 == 0xd0)) goto LAB_10025a28;
  }
  else if ((int)uVar1 < 0x109) {
    if (uVar1 == 0x108) {
      *param_5 = FUN_10028cf0;
      return;
    }
    if (uVar1 == 0xe0) goto LAB_10025a28;
  }
  else {
    switch(uVar1) {
    case 0x110:
      *param_5 = FUN_10027bb0;
      return;
    case 0x188:
      *param_5 = FUN_100284a0;
      return;
    case 400:
      *param_5 = FUN_100276d0;
      return;
    case 0x1c8:
    case 0x1d0:
    case 0x1d8:
    case 0x1e0:
      *param_5 = FUN_100266c0;
      return;
    }
  }
  *param_5 = FUN_10025b70;
  return;
}


