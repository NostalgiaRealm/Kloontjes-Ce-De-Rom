
/* ==== FUN_10003d00 @ 10003d00 ==== 
 * signature: undefined4 __stdcall FUN_10003d00(int param_1, int param_2, undefined4 * param_3, undefined4 param_4, int * param_5, undefined4 param_6, int param_7, undefined4 * param_8)
 * body: 10003d00-10003e72
 */

undefined4
FUN_10003d00(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x20) == 0) {
    *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
  }
  else {
    sVar3 = 0;
    if (0 < param_2) {
      iVar2 = *(int *)(iVar1 + 0x18);
      do {
        if (iVar2 == 0) {
          if ((param_3[sVar3] == 2) || (param_3[sVar3] == 3)) break;
        }
        else if (iVar2 == 1) {
          if (param_3[sVar3] == 0) break;
        }
        else if (iVar2 == 2) {
          if (param_3[sVar3] == 1) break;
        }
        else if (iVar2 == 3) {
          if (param_3[sVar3] == 5) break;
        }
        else if (((iVar2 == 4) || (iVar2 == 5)) && (param_3[sVar3] == 6)) break;
        sVar3 = sVar3 + 1;
      } while (sVar3 < param_2);
    }
    if (param_2 == sVar3) {
      sVar3 = 0;
      if (0 < param_2) {
        do {
          if (*(int *)(iVar1 + 0x18) == 4) {
            iVar2 = param_3[sVar3];
joined_r0x10003dcc:
            if (iVar2 == 0) break;
          }
          else {
            if (*(int *)(iVar1 + 0x18) != 5) {
              iVar2 = param_3[sVar3];
              goto joined_r0x10003dcc;
            }
            if (param_3[sVar3] == 1) break;
          }
          sVar3 = sVar3 + 1;
        } while (sVar3 < param_2);
      }
      if (param_2 == sVar3) {
        return 0x80040001;
      }
      *param_3 = param_3[sVar3];
    }
    else {
      *param_3 = param_3[sVar3];
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = *param_3;
  if ((0 < param_5[1]) && (0 < *param_5)) {
    sVar3 = 0;
    *(int *)(param_1 + 0x1c) = param_5[1];
    *(int *)(param_1 + 0x18) = *param_5;
    if (0 < param_7) {
      do {
        if (param_8[sVar3] == 0) {
          *param_8 = param_8[sVar3];
          *(undefined4 *)(param_1 + 0x840) = param_8[sVar3];
          return 0;
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < param_7);
    }
    return 0x80040001;
  }
  return 0x80040001;
}


