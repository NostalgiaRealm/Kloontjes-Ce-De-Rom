
/* ==== thunk_FUN_1001ebd0 @ 10001447 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1001ebd0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, int * param_6, undefined4 * param_7, undefined4 * param_8, undefined4 * param_9, int param_10)
 * body: 10001447-1000144b
 * thunk to: FUN_1001ebd0
 */

undefined4
thunk_FUN_1001ebd0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
                  undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,int param_10)

{
  int iVar1;
  
  if ((param_3 < 1) || (2 < param_3)) {
    thunk_FUN_1001e8c0(4,0x8064);
    return 0;
  }
  if (param_2 < 0x2b12) {
    if ((param_2 != 0x2b11) && (param_2 != 8000)) goto LAB_1001ec37;
  }
  else if (param_2 < 0x3e81) {
    if ((param_2 != 16000) && (param_2 != 12000)) goto LAB_1001ec37;
  }
  else if (param_2 < 0x5dc1) {
    if ((param_2 != 24000) && (param_2 != 0x5622)) {
LAB_1001ec37:
      thunk_FUN_1001e8c0(4,0x8063);
      return 0;
    }
  }
  else if (((param_2 != 32000) && (param_2 != 0xac44)) && (param_2 != 48000)) goto LAB_1001ec37;
  if ((param_1 < 8000) || (320000 < param_1)) {
    thunk_FUN_1001e8c0(4,0x2007);
    return 0;
  }
  iVar1 = 1;
  if (15999 < param_1) {
    iVar1 = param_4;
  }
  if ((iVar1 == 1) && (param_3 == 2)) {
    *param_7 = 1;
  }
  else {
    *param_7 = 0;
  }
  if ((param_3 == 1) || (iVar1 != 0)) {
    *(undefined4 *)(param_10 + 0x18) = 3;
  }
  else if (param_1 < 0x30d41) {
    if (param_1 < 0x1adb1) {
      *(undefined4 *)(param_10 + 0x18) = 1;
    }
    else {
      *(undefined4 *)(param_10 + 0x18) = 6;
    }
  }
  else {
    *(undefined4 *)(param_10 + 0x18) = 2;
  }
  *param_6 = 1;
  if (*(int *)(param_10 + 0x18) == 3) {
    if (param_2 == 32000) {
      if (param_1 < 16000) {
        *param_6 = 4;
        goto LAB_1001ee26;
      }
      if (39999 < param_1) {
        if (param_1 != 0x23280) goto LAB_1001ee26;
        iVar1 = *(int *)(param_10 + 0x6c);
        goto joined_r0x1001eddc;
      }
    }
    else if (param_2 == 0xac44) {
      if (param_1 < 21000) {
        *param_6 = 4;
        goto LAB_1001ee26;
      }
      if (39999 < param_1) {
        if (param_1 != 0x23280) goto LAB_1001ee26;
        iVar1 = *(int *)(param_10 + 0x6c);
        goto joined_r0x1001eddc;
      }
    }
    else {
      if (param_2 != 48000) goto LAB_1001ee26;
      if (param_1 < 16000) {
        *param_6 = 6;
        goto LAB_1001ee26;
      }
      if (param_1 < 20000) {
        *param_6 = 3;
        goto LAB_1001ee26;
      }
      if (39999 < param_1) goto LAB_1001ee26;
    }
  }
  else if (param_2 == 32000) {
    if (79999 < param_1) {
      if (param_1 != 0x23280) goto LAB_1001ee26;
      iVar1 = *(int *)(param_10 + 0x6c);
joined_r0x1001eddc:
      if (iVar1 != 0) goto LAB_1001ee26;
    }
  }
  else if (param_2 == 0xac44) {
    if (param_1 < 45000) {
      *param_6 = 4;
      goto LAB_1001ee26;
    }
    if (79999 < param_1) {
      if (param_1 != 0x23280) goto LAB_1001ee26;
      iVar1 = *(int *)(param_10 + 0x6c);
      goto joined_r0x1001eddc;
    }
  }
  else {
    if (param_2 != 48000) goto LAB_1001ee26;
    if (param_1 < 32000) {
      *param_6 = 3;
      goto LAB_1001ee26;
    }
    if (79999 < param_1) goto LAB_1001ee26;
  }
  *param_6 = 2;
LAB_1001ee26:
  *(int *)(param_10 + 0xc) = param_1;
  *(int *)(param_10 + 0x30) = param_2 / *param_6;
  *(undefined4 *)(param_10 + 0x3c) = 0xffffffff;
  *param_8 = 1;
  *param_9 = 0;
  if (0x1f400 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 20000;
    return 1;
  }
  if (96000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 16000;
    return 1;
  }
  if (64000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 15000;
    return 1;
  }
  if (32000 < param_1) {
    *param_8 = 1;
    *(undefined4 *)(param_10 + 0x3c) = 11000;
    *param_9 = 1;
    return 1;
  }
  if (16000 < param_1) {
    *param_8 = 0;
    *(undefined4 *)(param_10 + 0x3c) = 0x1d4c;
    return 1;
  }
  if (8000 < param_1) {
    *param_8 = 0;
    *(undefined4 *)(param_10 + 0x3c) = 0x125c;
    *param_9 = 1;
  }
  return 1;
}


