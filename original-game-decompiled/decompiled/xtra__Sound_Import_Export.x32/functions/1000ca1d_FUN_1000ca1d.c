
/* ==== FUN_1000ca1d @ 1000ca1d ==== 
 * signature: int __stdcall FUN_1000ca1d(int * param_1, int param_2, undefined4 param_3, int * param_4)
 * body: 1000ca1d-1000cad7
 */

int FUN_1000ca1d(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  iVar2 = 0;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    iVar3 = -0x7ffbffff;
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                      (*(int **)(param_1[1] + 8),param_2 + 0x34,&DAT_10017458,&local_c);
    if ((((iVar3 == 0) &&
         (iVar3 = (**(code **)(*param_1 + 0xc))(param_1,param_2,&local_8), iVar3 == 0)) &&
        (iVar3 = (**(code **)*param_1)(param_1,&DAT_10017218,param_4), iVar3 == 0)) &&
       (iVar3 = (**(code **)(*(int *)*param_4 + 0x34))((int *)*param_4,local_c,param_3,local_8),
       iVar3 == 0)) goto LAB_1000caab;
  }
  piVar1 = (int *)*param_4;
  iVar2 = iVar3;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_4 = 0;
  }
LAB_1000caab:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


