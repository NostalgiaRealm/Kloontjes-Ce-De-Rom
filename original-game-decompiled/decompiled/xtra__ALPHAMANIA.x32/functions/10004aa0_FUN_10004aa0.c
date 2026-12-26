
/* ==== FUN_10004aa0 @ 10004aa0 ==== 
 * signature: int __fastcall FUN_10004aa0(int * param_1)
 * body: 10004aa0-10004c0e
 */

int __fastcall FUN_10004aa0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  param_1[0x20] = param_1[0xb] << 2;
  if (param_1[0x1e] != 1) {
    iVar2 = FUN_10004d40((int)param_1);
    if (iVar2 == 0) {
      return -0x7ffbfffe;
    }
    iVar3 = FUN_10005190((int)param_1);
    piVar4 = (int *)FUN_1001fd40((void *)param_1[10],iVar2,&local_4);
    if (local_4 != 0) {
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      (**(code **)(*param_1 + 8))();
      return local_4;
    }
    iVar2 = FUN_1001fd70((void *)param_1[10],piVar4);
    piVar1 = (int *)*piVar4;
    iVar5 = FUN_10005d20(iVar3,iVar2 + 4,2,param_1[5] * param_1[0xe],param_1[0xb]);
    iVar2 = iVar5 + 4 + iVar2 + 4;
    *piVar1 = iVar5;
    piVar1 = (int *)((int)piVar1 + iVar5 + 4);
    param_1[0x20] = param_1[0x20] + iVar5;
    iVar5 = FUN_10005d20(iVar3,iVar2,1,param_1[5] * param_1[0xe],param_1[0xb]);
    iVar2 = iVar5 + 4 + iVar2;
    *piVar1 = iVar5;
    piVar1 = (int *)((int)piVar1 + iVar5 + 4);
    param_1[0x20] = param_1[0x20] + iVar5;
    iVar5 = FUN_10005d20(iVar3,iVar2,0,param_1[5] * param_1[0xe],param_1[0xb]);
    *piVar1 = iVar5;
    param_1[0x20] = param_1[0x20] + iVar5;
    iVar2 = FUN_10005d20(iVar3,iVar5 + 4 + iVar2,3,param_1[5] * param_1[0xe],param_1[0xb]);
    param_1[0x20] = param_1[0x20] + iVar2;
    *(int *)((int)piVar1 + iVar5 + 4) = iVar2;
    FUN_100051c0((int)param_1);
    FUN_10004f80((int)param_1);
    FUN_1001fd90((void *)param_1[10],piVar4);
    FUN_10004a70(param_1,piVar4);
    param_1[0x1e] = 1;
  }
  return local_4;
}


