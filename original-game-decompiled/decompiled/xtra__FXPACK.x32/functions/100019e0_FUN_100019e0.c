
/* ==== FUN_100019e0 @ 100019e0 ==== 
 * signature: int __stdcall FUN_100019e0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 * param_6, undefined4 * param_7)
 * body: 100019e0-10001cb7
 */

int FUN_100019e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int iStack_10;
  int local_c;
  int iStack_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_c = 0;
  if (*(int *)(param_1[1] + 0x34) == 0) {
    local_c = (**(code **)(*param_1 + 0x20))(param_1,&local_14,local_4,param_5);
    if (local_c != 0) {
      return local_c;
    }
  }
  local_14 = *(int *)(param_1[1] + 0x34);
  iStack_8 = FUN_1002eef0(param_2,*(undefined4 *)(local_14 + 0x24),param_5);
  iVar1 = FUN_1002eef0(param_2,*(undefined4 *)(local_14 + 0x30),param_5);
  iStack_10 = FUN_1002eef0(param_2,*(undefined4 *)(local_14 + 0x3c),param_5);
  iVar2 = FUN_1002eef0(param_2,*(undefined4 *)(local_14 + 0x48),param_5);
  if (iStack_8 != 0xf231) {
    *(float *)(param_1[1] + 0x840) = (float)iStack_8 / 7.0;
    *param_6 = 1;
  }
  if (((iStack_10 != 0xf231) && (-1 < iStack_10)) && (iStack_10 < 7)) {
    *(int *)(param_1[1] + 0x848) = 6 - iStack_10;
  }
  if (iVar1 == 0xf231) {
    if (*(int *)(param_1[1] + 0x844) == 0) {
      iVar1 = 4;
    }
    if (iVar1 == 0xf231) goto LAB_10001bf4;
  }
  *(int *)(param_1[1] + 0x844) = iVar1;
  FUN_10001cc0((int)param_1,param_5);
  if (*(int *)(param_1[1] + 0x854) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x854));
    *(undefined4 *)(param_1[1] + 0x854) = 0;
  }
  iVar1 = iVar1 << 2;
  uVar3 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar1);
  *(undefined4 *)(param_1[1] + 0x854) = uVar3;
  if (*(int *)(param_1[1] + 0x858) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x858));
    *(undefined4 *)(param_1[1] + 0x858) = 0;
  }
  uVar3 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar1);
  *(undefined4 *)(param_1[1] + 0x858) = uVar3;
  if (*(int *)(param_1[1] + 0x85c) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x85c));
    *(undefined4 *)(param_1[1] + 0x85c) = 0;
  }
  uVar3 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar1);
  *(undefined4 *)(param_1[1] + 0x85c) = uVar3;
  if (*(int *)(param_1[1] + 0x860) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x860));
    *(undefined4 *)(param_1[1] + 0x860) = 0;
  }
  uVar3 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar1);
  *(undefined4 *)(param_1[1] + 0x860) = uVar3;
LAB_10001bf4:
  if (iVar2 != 0xf231) {
    if (iVar2 == 0) {
      *(undefined4 *)(param_1[1] + 0x84c) = 0;
      *(undefined4 *)(param_1[1] + 0x850) = 0;
    }
    else if (iVar2 == 1) {
      *(undefined4 *)(param_1[1] + 0x84c) = 7;
      *(undefined4 *)(param_1[1] + 0x850) = 0;
    }
    else if (iVar2 == 2) {
      *(undefined4 *)(param_1[1] + 0x84c) = 0;
      *(undefined4 *)(param_1[1] + 0x850) = 0xffff;
    }
    else {
      *(int *)(param_1[1] + 0x84c) = iVar2 + -2;
      *(undefined4 *)(param_1[1] + 0x850) = 0;
    }
  }
  if (iStack_8 == 0) {
    *(undefined4 *)(param_1[1] + 0x28) = 1;
    *(undefined4 *)(param_1[1] + 0x1c) = 0;
    *(undefined4 *)(param_1[1] + 0x24) = 1;
  }
  else {
    *(undefined4 *)(param_1[1] + 0x28) = 0;
    *(undefined4 *)(param_1[1] + 0x24) = 0;
    *(undefined4 *)(param_1[1] + 0x1c) = 2;
  }
  return local_c;
}


