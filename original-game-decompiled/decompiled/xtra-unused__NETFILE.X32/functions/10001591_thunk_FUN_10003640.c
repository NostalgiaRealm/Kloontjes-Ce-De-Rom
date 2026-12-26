
/* ==== thunk_FUN_10003640 @ 10001591 ==== 
 * signature: undefined __stdcall thunk_FUN_10003640(int * param_1)
 * body: 10001591-10001595
 * thunk to: FUN_10003640
 */

void thunk_FUN_10003640(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1[1];
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[4] = 0;
  }
  if (*(int **)(iVar1 + 0x48) == param_1) {
    (**(code **)(*param_1 + 0x2c))(param_1,0x800412e4);
  }
  if (*(int **)(iVar1 + 0x4c) == param_1) {
    *(int *)(iVar1 + 0x4c) = param_1[3];
  }
  piVar2 = *(int **)(iVar1 + 0x4c);
  do {
    piVar3 = piVar2;
    if (piVar3 == (int *)0x0) goto LAB_10003694;
    piVar2 = (int *)piVar3[3];
  } while (param_1 != (int *)piVar3[3]);
  piVar3[3] = param_1[3];
LAB_10003694:
  param_1[3] = 0;
  return;
}


