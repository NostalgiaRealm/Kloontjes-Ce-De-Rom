
/* ==== FUN_10009ff5 @ 10009ff5 ==== 
 * signature: int __stdcall FUN_10009ff5(undefined4 param_1, int * param_2, int * param_3, int param_4)
 * body: 10009ff5-1000a05b
 */

int FUN_10009ff5(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_4 != 0) {
    iVar1 = *param_3;
    do {
      iVar2 = (**(code **)(iVar1 + 0x1c))(param_3,param_4,&local_c,&local_10);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_c,local_10,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(iVar1 + 0x20))(param_3,local_c,local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_4 = param_4 - local_8;
    } while (param_4 != 0);
  }
  return 0;
}


