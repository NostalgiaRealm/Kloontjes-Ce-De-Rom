
/* ==== FUN_10009130 @ 10009130 ==== 
 * signature: undefined __fastcall FUN_10009130(undefined4 * param_1)
 * body: 10009130-1000920e
 */

void __fastcall FUN_10009130(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[8] != 0) {
    FUN_10013d60(*(int *)(param_1[8] + 8));
    FUN_10013d60(param_1[8]);
  }
  iVar3 = 0;
  param_1[8] = 0;
  if (param_1[9] != 0) {
    if (0 < (int)param_1[2]) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 0x34;
        iVar3 = iVar3 + 1;
        FUN_10013d60(*(int *)(param_1[9] + -0x1c + iVar2));
        FUN_10013d60(*(int *)(param_1[9] + -0x18 + iVar2));
      } while (iVar3 < (int)param_1[2]);
    }
    FUN_10013d60(param_1[9]);
  }
  param_1[9] = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  param_1[3] = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = 1;
  param_1[4] = 0;
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
  param_1[5] = 0;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  param_1[6] = 0;
  if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[7])(1);
  }
  param_1[7] = 0;
  return;
}


