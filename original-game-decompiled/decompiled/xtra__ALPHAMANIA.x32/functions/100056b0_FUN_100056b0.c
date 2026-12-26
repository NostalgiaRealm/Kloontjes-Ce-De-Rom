
/* ==== FUN_100056b0 @ 100056b0 ==== 
 * signature: int * __fastcall FUN_100056b0(void * param_1)
 * body: 100056b0-10005778
 */

int * __fastcall FUN_100056b0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  int *piVar5;
  
  *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x5c) = 0xffffffff;
  FUN_10005330(param_1,*(undefined **)((int)param_1 + 0x28));
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x5c);
  *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x5c) = 0xffffffff;
  FUN_100053e0(param_1,*(undefined **)((int)param_1 + 0x28));
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x5c);
  *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x5c) = 0xffffffff;
  FUN_100052e0(param_1,*(undefined **)((int)param_1 + 0x28));
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x5c);
  *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x5c) = 0xffffffff;
  FUN_10005380(param_1,*(undefined **)((int)param_1 + 0x28));
  iVar4 = *(int *)(*(int *)((int)param_1 + 0x28) + 0x5c);
  *(undefined4 *)(*(int *)((int)param_1 + 0x28) + 0x5c) = 0xffffffff;
  this = (void *)FUN_10006230(0x28,*(void **)((int)param_1 + 0x28));
  if (this != (void *)0x0) {
    piVar5 = FUN_10006120(this,iVar1,iVar3,iVar2,iVar4,*(int *)((int)param_1 + 0x28));
    return piVar5;
  }
  return (int *)0x0;
}


