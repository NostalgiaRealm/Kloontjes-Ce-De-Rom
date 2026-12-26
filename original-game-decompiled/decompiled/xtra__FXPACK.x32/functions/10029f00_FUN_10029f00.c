
/* ==== FUN_10029f00 @ 10029f00 ==== 
 * signature: int __stdcall FUN_10029f00(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 * param_7)
 * body: 10029f00-1002a108
 */

int FUN_10029f00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  *param_7 = 1;
  local_8 = 0;
  if (*(int *)(param_1[1] + 0x34) == 0) {
    local_8 = (**(code **)(*param_1 + 0x20))(param_1,&local_c,local_4,param_5);
    if (local_8 != 0) {
      return local_8;
    }
  }
  local_c = *(int *)(param_1[1] + 0x34);
  iVar1 = FUN_1002eef0(param_2,*(undefined4 *)(local_c + 0x24),param_5);
  iVar2 = FUN_1002eef0(param_2,*(undefined4 *)(local_c + 0x30),param_5);
  iVar3 = FUN_1002eef0(param_2,*(undefined4 *)(local_c + 0x3c),param_5);
  if (iVar1 != 0xf231) {
    *(float *)(param_1[1] + 0x840) = (float)iVar1 / 7.0;
  }
  if (iVar3 != 0xf231) {
    *(int *)(param_1[1] + 0x848) = iVar3;
  }
  if (iVar2 == 0xf231) {
    if (*(int *)(param_1[1] + 0x844) == 0) {
      iVar2 = 4;
    }
    if (iVar2 == 0xf231) goto LAB_1002a0e3;
  }
  *(int *)(param_1[1] + 0x844) = iVar2;
  FUN_1002a110((int)param_1,param_5);
  if (*(int *)(param_1[1] + 0x84c) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x84c));
    *(undefined4 *)(param_1[1] + 0x84c) = 0;
  }
  iVar2 = iVar2 << 2;
  uVar4 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar2);
  *(undefined4 *)(param_1[1] + 0x84c) = uVar4;
  if (*(int *)(param_1[1] + 0x850) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x850));
    *(undefined4 *)(param_1[1] + 0x850) = 0;
  }
  uVar4 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar2);
  *(undefined4 *)(param_1[1] + 0x850) = uVar4;
  if (*(int *)(param_1[1] + 0x854) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x854));
    *(undefined4 *)(param_1[1] + 0x854) = 0;
  }
  uVar4 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar2);
  *(undefined4 *)(param_1[1] + 0x854) = uVar4;
  if (*(int *)(param_1[1] + 0x858) != 0) {
    (**(code **)(**(int **)(param_5 + 0xc) + 0x10))
              (*(int **)(param_5 + 0xc),*(int *)(param_1[1] + 0x858));
    *(undefined4 *)(param_1[1] + 0x858) = 0;
  }
  uVar4 = (**(code **)(**(int **)(param_5 + 0xc) + 0xc))(*(int **)(param_5 + 0xc),iVar2);
  *(undefined4 *)(param_1[1] + 0x858) = uVar4;
LAB_1002a0e3:
  *(undefined4 *)(param_1[1] + 0x28) = 0;
  *(undefined4 *)(param_1[1] + 0x24) = 0;
  *(undefined4 *)(param_1[1] + 0x1c) = 2;
  return local_8;
}


