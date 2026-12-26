
/* ==== FUN_10002af0 @ 10002af0 ==== 
 * signature: undefined __stdcall FUN_10002af0(int param_1)
 * body: 10002af0-10002be9
 */

void FUN_10002af0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  piVar3 = *(int **)(param_1 + 0x34);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    piVar3 = &local_4;
    local_4 = 0;
    (**(code **)**(undefined4 **)(param_1 + 8))(*(undefined4 **)(param_1 + 8),&DAT_10013210);
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)&DAT_100133f0;
      (**(code **)(*piVar3 + 0x10))
                (piVar3,*(undefined4 *)(param_1 + 0x3c),&DAT_100133f0,param_1 + 0x40);
      piVar4 = (int *)&DAT_10013410;
      (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(param_1 + 0x3c),&DAT_10013410,0);
      piVar3 = (int *)&DAT_100137c0;
      (**(code **)(*piVar4 + 0x10))(piVar4,*(undefined4 *)(param_1 + 0x3c),&DAT_100137c0,0);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x3c) + 8))(*(int **)(param_1 + 0x3c));
  }
  piVar3 = *(int **)(param_1 + 0x38);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x4c)) {
      do {
        iVar2 = iVar1 + 1;
        thunk_FUN_10004900(param_1,iVar1);
        iVar1 = iVar2;
      } while (iVar2 < *(int *)(param_1 + 0x4c));
    }
    (**(code **)(**(int **)(param_1 + 0x18) + 0x14))
              (*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x54));
  }
  thunk_FUN_10002790(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  thunk_FUN_10002850(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  thunk_FUN_100028f0(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  return;
}


