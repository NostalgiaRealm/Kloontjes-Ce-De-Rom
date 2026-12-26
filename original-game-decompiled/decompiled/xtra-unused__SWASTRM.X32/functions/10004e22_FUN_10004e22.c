
/* ==== FUN_10004e22 @ 10004e22 ==== 
 * signature: undefined4 __stdcall FUN_10004e22(int param_1)
 * body: 10004e22-10004ed4
 */

undefined4 FUN_10004e22(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 4);
  iVar1 = *(int *)(*piVar3 + 0x18);
  if ((iVar1 != 0) && (piVar2 = *(int **)(*piVar3 + 0x3c), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x10))(piVar2,iVar1);
    *(undefined4 *)(*piVar3 + 0x18) = 0;
  }
  *(undefined4 *)(*piVar3 + 0x28) = 0;
  iVar1 = *piVar3;
  piVar2 = *(int **)(iVar1 + 0x38);
  if (piVar2 != (int *)0x0) {
    if ((*(int *)(iVar1 + 0x30) != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
      (**(code **)(*piVar2 + 0x14))(piVar2,*(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34));
    }
    (**(code **)(**(int **)(*piVar3 + 0x38) + 8))(*(int **)(*piVar3 + 0x38));
    *(undefined4 *)(*piVar3 + 0x38) = 0;
  }
  piVar2 = *(int **)(*piVar3 + 0x30);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(**(int **)(*piVar3 + 0x30) + 8))(*(int **)(*piVar3 + 0x30));
    *(undefined4 *)(*piVar3 + 0x30) = 0;
  }
  piVar2 = *(int **)(*piVar3 + 0x34);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(**(int **)(*piVar3 + 0x34) + 8))(*(int **)(*piVar3 + 0x34));
    *(undefined4 *)(*piVar3 + 0x34) = 0;
  }
  *(undefined4 *)(*piVar3 + 0x3c) = 0;
  return 0;
}


