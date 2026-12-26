
/* ==== FUN_10003e80 @ 10003e80 ==== 
 * signature: undefined4 __stdcall FUN_10003e80(int param_1, int param_2, int * param_3, undefined4 param_4, int * param_5, undefined4 param_6, int param_7, int * param_8)
 * body: 10003e80-10003feb
 */

undefined4
FUN_10003e80(int param_1,int param_2,int *param_3,undefined4 param_4,int *param_5,undefined4 param_6
            ,int param_7,int *param_8)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = 0;
  bVar1 = false;
  iVar6 = *(int *)(param_1 + 4);
  bVar2 = false;
  if (*(int *)(iVar6 + 0x1c) == 0) {
    *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
    iVar6 = 0;
    piVar4 = param_3;
    if (0 < param_2) {
      do {
        iVar5 = *piVar4;
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 0)) {
          bVar1 = true;
          *param_3 = param_3[iVar6];
          *(int *)(param_1 + 0x2c) = param_3[iVar6];
          break;
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar6 < param_2);
    }
    if (!bVar1) {
      return 0x80040001;
    }
  }
  else {
    iVar5 = 0;
    if (0 < param_2) {
      piVar4 = param_3;
      do {
        if (*(int *)(iVar6 + 0x18) == 0) {
          if (*piVar4 == 0) break;
        }
        else if ((*(int *)(iVar6 + 0x18) == 1) && (*piVar4 == 1)) break;
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2);
    }
    if (param_2 == iVar5) {
      iVar6 = 0;
      piVar4 = param_3;
      if (0 < param_2) {
        do {
          if (*piVar4 == 0) break;
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar6 < param_2);
      }
      if (param_2 == iVar6) {
        return 0x80040001;
      }
      iVar6 = param_3[iVar6];
    }
    else {
      iVar6 = param_3[iVar5];
    }
    *param_3 = iVar6;
  }
  *(int *)(param_1 + 0x2c) = *param_3;
  if ((param_5[1] < 1) || (*param_5 < 1)) {
    uVar3 = 0x80040001;
  }
  else {
    iVar6 = param_5[1];
    *(int *)(param_1 + 0x18) = *param_5;
    *(int *)(param_1 + 0x1c) = iVar6;
    iVar6 = 0;
    if (0 < param_7) {
      do {
        if (*param_8 == 0) {
          bVar2 = true;
          *(undefined4 *)(param_1 + 0x840) = 0;
          break;
        }
        param_8 = param_8 + 1;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_7);
    }
    if (!bVar2) {
      return 0x80040001;
    }
  }
  return uVar3;
}


