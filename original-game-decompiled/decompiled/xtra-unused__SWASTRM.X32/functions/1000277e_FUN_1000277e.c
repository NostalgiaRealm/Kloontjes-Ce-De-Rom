
/* ==== FUN_1000277e @ 1000277e ==== 
 * signature: undefined __stdcall FUN_1000277e(int param_1)
 * body: 1000277e-1000287d
 */

void FUN_1000277e(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x1370);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))(*(int **)(param_1 + 0x1c),iVar2,0);
    *(int *)(param_1 + 0x1370) = 0;
  }
  piVar1 = (int *)(param_1 + 0x1354);
  *(undefined4 *)(param_1 + 0x10c0) = 0;
  *(undefined4 *)(param_1 + 0x10c4) = 0;
  _memset((void *)(param_1 + 0x122c),0,0x100);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = (int *)(param_1 + 0x10b4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  piVar1 = (int *)(param_1 + 0x1358);
  if ((*piVar1 != 0) || (*(int *)(param_1 + 0x135c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),piVar1);
    _memset(piVar1,0,8);
  }
  piVar1 = (int *)(param_1 + 0x1360);
  if ((*piVar1 != 0) || (*(int *)(param_1 + 0x1364) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),piVar1);
    _memset(piVar1,0,8);
  }
  *(undefined4 *)(param_1 + 0x1368) = 0;
  piVar1 = *(int **)(param_1 + 0x10b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(int *)(param_1 + 0x10b8) = 0;
  }
  *(undefined2 *)(param_1 + 0x10bc) = 0;
  return;
}


