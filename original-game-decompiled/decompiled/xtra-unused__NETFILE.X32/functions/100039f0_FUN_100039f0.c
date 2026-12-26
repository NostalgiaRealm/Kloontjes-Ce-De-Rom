
/* ==== FUN_100039f0 @ 100039f0 ==== 
 * signature: undefined4 __stdcall FUN_100039f0(int param_1, int param_2)
 * body: 100039f0-10003ad0
 */

undefined4 FUN_100039f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x18) == 2) && (*(int *)(iVar1 + 0x48) == param_1)) {
    if (param_2 == 0) {
      iVar3 = *(int *)(iVar1 + 0x20);
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x24);
    }
    if (iVar3 != 0) {
      FUN_10002e00(*(int **)(iVar1 + 8));
    }
    if (param_2 == 0) {
      piVar2 = *(int **)(iVar1 + 0x20);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      piVar2 = *(int **)(iVar1 + 0x28);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      (**(code **)(**(int **)(iVar1 + 0x28) + 4))(*(int **)(iVar1 + 0x28));
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x24) + 8))(*(int **)(iVar1 + 0x24));
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 3;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x4c);
    *(int *)(iVar1 + 0x4c) = param_1;
    for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))
                (*(int **)(iVar3 + 0x10),*(undefined4 *)(iVar1 + 0x20));
    }
    return 0;
  }
  return 0x800412e5;
}


