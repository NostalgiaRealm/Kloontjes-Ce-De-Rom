
/* ==== FUN_100070c0 @ 100070c0 ==== 
 * signature: undefined __stdcall FUN_100070c0(int param_1, int param_2)
 * body: 100070c0-10007131
 */

void FUN_100070c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = param_2 * 0x40;
  iVar1 = *(int *)(param_1 + 4);
  local_4 = *(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x34 + iVar3);
  (**(code **)(**(int **)(iVar1 + 0x38) + 0x18))
            (*(int **)(iVar1 + 0x38),*(undefined4 *)(**(int **)(iVar1 + 0x54) + 0x38 + iVar3));
  *(undefined4 **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar3) = &local_4;
  piVar2 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3);
  (**(code **)(*piVar2 + 8))(piVar2);
  *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar3) = 0;
  return;
}


