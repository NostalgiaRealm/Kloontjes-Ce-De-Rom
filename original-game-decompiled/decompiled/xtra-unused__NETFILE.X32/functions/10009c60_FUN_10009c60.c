
/* ==== FUN_10009c60 @ 10009c60 ==== 
 * signature: int __stdcall FUN_10009c60(int param_1)
 * body: 10009c60-10009d26
 */

int FUN_10009c60(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  thunk_FUN_10001c60(&DAT_1001ac90);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x44) = 2;
  *(undefined4 *)(param_1 + 0x48) = 0x1000;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar5 = *(int **)(param_1 + 8);
  piVar2 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar2 + 0x14))(piVar2,thunk_FUN_10009c00,&stack0xfffffff8);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return -0x7ffbfff9;
  }
  piVar4 = (int *)&DAT_10018210;
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,piVar5,&DAT_10018210,puVar1);
  if (iVar3 != 0) {
    *puVar1 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  (**(code **)(*piVar4 + 8))(piVar4);
  return iVar3;
}


