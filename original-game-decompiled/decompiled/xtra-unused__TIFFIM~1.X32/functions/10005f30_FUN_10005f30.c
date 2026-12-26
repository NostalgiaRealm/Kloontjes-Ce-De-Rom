
/* ==== FUN_10005f30 @ 10005f30 ==== 
 * signature: undefined4 __stdcall FUN_10005f30(int param_1, int param_2, undefined4 * param_3, undefined4 param_4, int * param_5, undefined4 param_6, int param_7, undefined4 * param_8)
 * body: 10005f30-10006075
 */

undefined4
FUN_10005f30(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  short sVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x1c) == 0) {
    sVar2 = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
    if (0 < param_2) {
      do {
        if ((param_3[sVar2] != 5) && (param_3[sVar2] != 6)) break;
        sVar2 = sVar2 + 1;
      } while (sVar2 < param_2);
    }
  }
  else {
    sVar2 = 0;
    if (0 < param_2) {
      iVar1 = *(int *)(iVar1 + 0x18);
      do {
        if (iVar1 == 0) {
          if ((param_3[sVar2] == 2) || (param_3[sVar2] == 3)) break;
        }
        else if (iVar1 == 1) {
          if (param_3[sVar2] == 0) break;
        }
        else if ((iVar1 == 2) && (param_3[sVar2] == 1)) break;
        sVar2 = sVar2 + 1;
      } while (sVar2 < param_2);
    }
    iVar1 = (int)sVar2;
    if (iVar1 != param_2) goto LAB_10006002;
    sVar2 = 0;
    if (0 < param_2) {
      do {
        if (param_3[sVar2] == 0) break;
        sVar2 = sVar2 + 1;
      } while (sVar2 < param_2);
    }
  }
  iVar1 = (int)sVar2;
  if (iVar1 == param_2) {
    return 0x80040001;
  }
LAB_10006002:
  *param_3 = param_3[iVar1];
  *(undefined4 *)(param_1 + 0x2c) = *param_3;
  if ((0 < param_5[1]) && (0 < *param_5)) {
    sVar2 = 0;
    *(int *)(param_1 + 0x1c) = param_5[1];
    *(int *)(param_1 + 0x18) = *param_5;
    if (0 < param_7) {
      do {
        if (param_8[sVar2] == 0) {
          *param_8 = param_8[sVar2];
          *(undefined4 *)(param_1 + 0x840) = param_8[sVar2];
          return 0;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < param_7);
    }
    return 0x80040001;
  }
  return 0x80040001;
}


