
/* ==== FUN_10001e40 @ 10001e40 ==== 
 * signature: undefined4 __stdcall FUN_10001e40(int param_1, int param_2, undefined4 * param_3)
 * body: 10001e40-10001f97
 */

undefined4 FUN_10001e40(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 10;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 2;
  *param_3 = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x840) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x848) = 2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x84c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x850) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x844) = 4;
  FUN_10001cc0(param_1,param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x854);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x854) = 0;
  }
  uVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),0x10);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x854) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x858);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x858) = 0;
  }
  uVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),0x10);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x858) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x85c);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) = 0;
  }
  uVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),0x10);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x860);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 0x10))(*(int **)(param_2 + 0xc),iVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) = 0;
  }
  uVar2 = (**(code **)(**(int **)(param_2 + 0xc) + 0xc))(*(int **)(param_2 + 0xc),0x10);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) = uVar2;
  return 0;
}


