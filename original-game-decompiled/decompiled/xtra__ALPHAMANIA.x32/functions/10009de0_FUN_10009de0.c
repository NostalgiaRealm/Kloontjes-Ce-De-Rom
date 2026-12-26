
/* ==== FUN_10009de0 @ 10009de0 ==== 
 * signature: int __stdcall FUN_10009de0(int param_1, int * param_2, int * param_3)
 * body: 10009de0-10009f48
 */

int FUN_10009de0(int param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  int *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar5;
  int local_8;
  int local_4;
  
  piVar5 = (int *)0x0;
  local_4 = 0;
  local_8 = 0;
  pvVar1 = *(void **)(*(int *)(param_1 + 4) + 0x20);
  if (pvVar1 == (void *)0x0) goto LAB_10009f2a;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) {
    if (*(int *)((int)pvVar1 + 0x50) < 6) {
      local_8 = -0x7ffbfffe;
      goto LAB_10009f2a;
    }
    FUN_1001f400((int)pvVar1);
    local_4 = 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if (iVar2 == 0) goto LAB_10009f2a;
  if ((*(int *)(*(int *)(param_1 + 4) + 0x6c) != 0) && (*(int *)(iVar2 + 0x34) == 0)) {
    local_8 = -0x7ffbfffe;
    goto LAB_10009f2a;
  }
  piVar5 = (int *)0x0;
  pvVar4 = (void *)FUN_10006230(0x28,pvVar1);
  if (pvVar4 != (void *)0x0) {
    piVar5 = FUN_10006120(pvVar4,param_3[1],*param_3,param_3[3],param_3[2],(int)pvVar1);
  }
  if (*(void **)(iVar2 + 0x38) == (void *)0x0) {
    pvVar4 = (void *)FUN_10018890(0x98,pvVar1);
    if (pvVar4 == (void *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_100188e0(pvVar4,iVar2,piVar5,param_1,(int)pvVar1,&local_8);
    }
    if (this == (int *)0x0) {
      local_8 = -0x7ffbfffe;
    }
    if (local_8 != 0) goto LAB_10009f2a;
    FUN_10018d40(this,param_2);
    bVar3 = FUN_10018e10((int)this);
    if (CONCAT31(extraout_var_00,bVar3) == 0) goto joined_r0x10009f0d;
    *(int **)(iVar2 + 0x38) = this;
  }
  else {
    this = FUN_10018e30(*(void **)(iVar2 + 0x38),iVar2,piVar5,param_1);
    if (this != (int *)0x0) {
      FUN_10018d40(this,param_2);
      bVar3 = FUN_10018e10((int)this);
      if (CONCAT31(extraout_var,bVar3) == 0) {
joined_r0x10009f0d:
        if (this != (int *)0x0) {
          FUN_10018dc0(this);
          FUN_100188c0((int)this);
        }
      }
    }
  }
  if (local_4 != 0) {
    FUN_1001f420((int)pvVar1);
  }
LAB_10009f2a:
  if (piVar5 != (int *)0x0) {
    FUN_10006210();
    FUN_10006260((int)piVar5);
  }
  return local_8;
}


