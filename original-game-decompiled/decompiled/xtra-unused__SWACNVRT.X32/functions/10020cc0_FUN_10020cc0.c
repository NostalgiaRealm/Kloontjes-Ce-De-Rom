
/* ==== FUN_10020cc0 @ 10020cc0 ==== 
 * signature: undefined4 __stdcall FUN_10020cc0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 10020cc0-10020e51
 */

undefined4
FUN_10020cc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0xc];
  if (iVar1 < 0x2b12) {
    if (iVar1 == 0x2b11) goto LAB_10020d32;
    if (iVar1 != 8000) {
LAB_10020d14:
      thunk_FUN_1001e8c0(1,0x6200);
      return 0;
    }
  }
  else {
    if (16000 < iVar1) {
      if (iVar1 < 0x5dc1) {
        if (iVar1 == 24000) goto LAB_10020d36;
        if (iVar1 != 0x5622) goto LAB_10020d14;
      }
      else {
        if (iVar1 == 32000) goto LAB_10020d2b;
        if (iVar1 != 0xac44) {
          if (iVar1 != 48000) goto LAB_10020d14;
          goto LAB_10020d36;
        }
      }
LAB_10020d32:
      uVar2 = 0;
      goto LAB_10020d3b;
    }
    if (iVar1 != 16000) {
      if (iVar1 != 12000) goto LAB_10020d14;
LAB_10020d36:
      uVar2 = 1;
      goto LAB_10020d3b;
    }
  }
LAB_10020d2b:
  uVar2 = 2;
LAB_10020d3b:
  if (iVar1 < 0x2ee1) {
    *param_4 = 0xffe;
  }
  else {
    *param_4 = 0xfff;
  }
  *param_5 = 0xc;
  param_4[1] = param_1[1];
  param_5[1] = 1;
  param_4[2] = *param_1;
  param_5[2] = 2;
  param_4[3] = (uint)(param_1[2] == 0);
  param_5[3] = 1;
  param_4[4] = param_3;
  param_5[4] = 4;
  param_4[5] = uVar2;
  param_5[5] = 2;
  param_4[6] = param_2;
  param_5[6] = 1;
  param_4[7] = param_1[4];
  param_5[7] = 1;
  param_4[8] = param_1[6];
  param_5[8] = 2;
  param_4[9] = param_1[7];
  param_5[9] = 2;
  param_4[10] = param_1[8];
  param_5[10] = 1;
  param_4[0xb] = param_1[9];
  param_5[0xb] = 1;
  param_4[0xc] = param_1[10];
  param_5[0xc] = 2;
  *param_6 = 0xd;
  return 1;
}


