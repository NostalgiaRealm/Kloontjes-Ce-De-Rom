
/* ==== FUN_1000439e @ 1000439e ==== 
 * signature: int __stdcall FUN_1000439e(int * param_1)
 * body: 1000439e-10004448
 */

int FUN_1000439e(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar1 = (int *)param_1[0x4d5];
  iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
  if ((iVar2 != 0) ||
     (piVar1 = (int *)param_1[0x4d5], iVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_8),
     iVar2 != 0)) goto LAB_10004427;
  if (local_8 == 0) {
    piVar1 = (int *)param_1[0x42d];
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_c);
    if (iVar2 != 0) goto LAB_10004427;
    if (local_c < (uint)param_1[0x4d2]) {
      piVar1 = (int *)param_1[0x42d];
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,&local_10);
      if (iVar2 != 0) goto LAB_10004427;
      if (local_10 <= local_c) goto LAB_1000440d;
    }
    else {
LAB_1000440d:
      local_8 = 1;
    }
    if (local_8 == 0) {
      return 0;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x88))(param_1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_10004427:
  if (iVar2 == -0x7ffbed20) {
    iVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x98))(param_1,iVar2);
  }
  return iVar2;
}


