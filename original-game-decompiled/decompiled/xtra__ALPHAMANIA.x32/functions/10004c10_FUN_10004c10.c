
/* ==== FUN_10004c10 @ 10004c10 ==== 
 * signature: int __fastcall FUN_10004c10(int * param_1)
 * body: 10004c10-10004d30
 */

int __fastcall FUN_10004c10(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (param_1[0x1e] != 0) {
    piVar2 = (int *)FUN_10005190((int)param_1);
    local_4 = FUN_1001fd40((void *)param_1[10],param_1[5] * param_1[0xe],&local_8);
    if (local_8 != 0) {
      param_1[0x1e] = 1;
      param_1[0x1f] = 1;
      (**(code **)(*param_1 + 8))();
      return local_8;
    }
    iVar3 = FUN_1001fd70((void *)param_1[10],local_4);
    piVar4 = (int *)((int)(piVar2 + 1) + *piVar2);
    FUN_10005f90((int)(piVar2 + 1),*piVar2,iVar3,param_1[5] * param_1[0xe],2,param_1[0xb]);
    piVar2 = piVar4 + 1;
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar2 + iVar1);
    FUN_10005f90((int)piVar2,iVar1,iVar3,param_1[5] * param_1[0xe],1,param_1[0xb]);
    piVar2 = piVar4 + 1;
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar2 + iVar1);
    FUN_10005f90((int)piVar2,iVar1,iVar3,param_1[5] * param_1[0xe],0,param_1[0xb]);
    FUN_10005f90((int)(piVar4 + 1),*piVar4,iVar3,param_1[5] * param_1[0xe],3,param_1[0xb]);
    FUN_100051c0((int)param_1);
    FUN_10004f80((int)param_1);
    FUN_1001fd90((void *)param_1[10],local_4);
    FUN_10004a70(param_1,local_4);
    param_1[0x1e] = 0;
  }
  return local_8;
}


