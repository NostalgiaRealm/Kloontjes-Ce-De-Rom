
/* ==== FUN_10002256 @ 10002256 ==== 
 * signature: int __stdcall FUN_10002256(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10002256-10002339
 */

int FUN_10002256(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1[9] == 0) {
    iVar1 = (**(code **)(*(int *)param_1[5] + 0x24))((int *)param_1[5],0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_1[10] == 0) {
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_1[5]);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_1[4] + 0x24))((int *)param_1[4],0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)param_1[3] + 0x10))((int *)param_1[3],param_2,param_1[4]);
      if (iVar2 == -0x7ffbed20) {
        iVar2 = 0;
      }
      if (iVar2 == -0x7ffbfbb4) {
        *(undefined1 *)(param_1 + 0xe) = 1;
        iVar2 = 0;
      }
      iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_1[4],param_1[5]);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)param_1[5] + 0x20))((int *)param_1[5],param_1 + 9);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[8] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_3);
  if (iVar1 == 0) {
    if (((char)param_1[0xe] != '\0') && (param_1[9] == 0)) {
      iVar2 = -0x7ffbfbb4;
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


