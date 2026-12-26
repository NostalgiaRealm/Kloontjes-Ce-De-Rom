
/* ==== FUN_1000c16d @ 1000c16d ==== 
 * signature: int __stdcall FUN_1000c16d(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 1000c16d-1000c1e6
 */

int FUN_1000c16d(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = 0;
  local_8 = (int *)0x0;
  iVar2 = iVar3;
  if (((*param_4 != 0) && (iVar1 = FUN_1000260d(param_4 + 6,param_3), iVar1 != 0)) &&
     (iVar2 = (**(code **)(*(int *)param_4[10] + 0xc))((int *)param_4[10],param_2,param_3,&local_8),
     iVar2 == 0)) {
    iVar1 = (**(code **)(*local_8 + 0xc))(local_8,param_4[1]);
    *param_4 = iVar1;
    iVar2 = iVar3;
    if (iVar1 == 0) {
      param_4[2] = *param_2;
      param_4[3] = param_2[1];
      param_4[4] = param_2[2];
      param_4[5] = param_2[3];
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


