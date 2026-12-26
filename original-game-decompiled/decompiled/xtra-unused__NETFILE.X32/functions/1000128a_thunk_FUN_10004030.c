
/* ==== thunk_FUN_10004030 @ 1000128a ==== 
 * signature: int __stdcall thunk_FUN_10004030(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000128a-1000128e
 * thunk to: FUN_10004030
 */

int thunk_FUN_10004030(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_18;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_3 = 0;
  piStack_18 = *(int **)(iVar1 + 0x1c);
  iVar2 = (**(code **)(*piStack_18 + 0x90))();
  if (iVar2 == 0) {
    piVar5 = (int *)&stack0xfffffff4;
    iVar3 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018140,&DAT_10018130);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(iVar1 + 0x1c)), iVar3 == 0)) {
      iVar3 = (**(code **)(*piVar5 + 0x18))(piVar5,0,param_3);
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
    }
    iVar2 = 0;
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    piVar5 = (int *)&DAT_10018200;
    iVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0xc))
                      (*(int **)(iVar1 + 8),&DAT_10018200,&DAT_10018120,param_3);
    if (iVar2 == 0) {
      piVar4 = (int *)*param_3;
      iVar2 = (**(code **)*piVar4)(piVar4,&DAT_10018220,&piStack_18);
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
        return iVar2;
      }
      iVar2 = (**(code **)(*piVar5 + 0xc))
                        (piVar5,*(undefined4 *)(iVar1 + 0x1c),piStack_18,
                         *(undefined4 *)(iVar1 + 0x18));
      if (iVar2 != 0) {
        (**(code **)(*(int *)*param_3 + 8))((int *)*param_3);
        *param_3 = 0;
      }
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  return iVar2;
}


