
/* ==== FUN_10003b9f @ 10003b9f ==== 
 * signature: int __stdcall FUN_10003b9f(undefined4 * param_1)
 * body: 10003b9f-10003c77
 */

int FUN_10003b9f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x17c) = 0;
  *(int *)(param_1[1] + 0x180) =
       *(int *)(iVar2 + 0x60) * *(int *)(iVar2 + 0x40) * *(int *)(iVar2 + 100);
  piVar1 = (int *)param_1[4];
  iVar2 = (**(code **)*param_1)(param_1,&DAT_10017408,param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),&DAT_10017428,&DAT_10017438,&local_8);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x1c))(local_8,param_1[1] + 0x18,piVar1,&local_c);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],local_c);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],0,2);
          iVar3 = 0;
          if (iVar2 == 0) goto LAB_10003c41;
        }
      }
    }
  }
  iVar3 = iVar2;
LAB_10003c41:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return iVar3;
}


