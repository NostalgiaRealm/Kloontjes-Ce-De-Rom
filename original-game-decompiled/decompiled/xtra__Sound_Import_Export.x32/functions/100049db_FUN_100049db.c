
/* ==== FUN_100049db @ 100049db ==== 
 * signature: int __stdcall FUN_100049db(undefined4 * param_1, int * param_2)
 * body: 100049db-10004a62
 */

int FUN_100049db(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100173f8,&local_8);
  if ((iVar1 == 0) &&
     (((iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2), iVar2 != 0 ||
       (iVar2 = (**(code **)(*param_2 + 0xc))(param_2,2,0), iVar2 != 0)) ||
      (iVar2 = (**(code **)(*(int *)param_1[3] + 0x38))((int *)param_1[3],local_8,&DAT_100173f8),
      iVar1 = 0, iVar2 != 0)))) {
    iVar1 = iVar2;
  }
  iVar2 = *param_2;
  (**(code **)(iVar2 + 0x2c))(param_2);
  (**(code **)(iVar2 + 0x10))(param_2);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}


