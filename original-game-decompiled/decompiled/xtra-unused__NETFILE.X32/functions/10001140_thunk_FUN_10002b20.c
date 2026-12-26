
/* ==== thunk_FUN_10002b20 @ 10001140 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10002b20(int * param_1)
 * body: 10001140-10001144
 * thunk to: FUN_10002b20
 */

undefined4 thunk_FUN_10002b20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[1];
  uVar4 = (**(code **)(*param_1 + 0x14))(param_1);
  piVar2 = *(int **)(iVar1 + 0x2c);
  while (piVar2 != (int *)0x0) {
    iVar3 = piVar2[0x15];
    *(int *)(iVar1 + 0x2c) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x50) = 0;
    }
    piVar2[0x15] = 0;
    piVar2[0x16] = 0;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) - piVar2[0xe];
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = *(int **)(iVar1 + 0x2c);
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(iVar1 + 0x28));
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return uVar4;
}


