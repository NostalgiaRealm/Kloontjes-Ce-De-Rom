
/* ==== FUN_10004860 @ 10004860 ==== 
 * signature: int __thiscall FUN_10004860(void * this, int * param_1)
 * body: 10004860-10004a52
 */

int __thiscall FUN_10004860(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0x38);
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,2);
  if (iVar1 == 0) {
    FUN_1001f780(param_1,1,(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,1,(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,iVar2 * iVar3,(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 0x2c),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 0x30),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 0x38),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 4),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 8),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 0xc),(int *)&stack0xffffffec,1);
    FUN_1001f780(param_1,*(uint *)((int)this + 0x10),(int *)&stack0xffffffec,1);
    iVar2 = (**(code **)(*(int *)this + 4))(&stack0xffffffec);
    iVar3 = FUN_1001fcf0(*(void **)((int)this + 0x28),
                         *(int *)((int)this + 0x14) * *(int *)((int)this + 0x38),
                         (undefined4 *)&stack0xffffffec);
    iVar2 = FUN_10005920(this,iVar2,iVar3,param_1);
    FUN_1001fd20(*(void **)((int)this + 0x28),iVar3);
    if (iVar2 == 0) {
      FUN_1001f780(param_1,0,(int *)&stack0xfffffff0,1);
    }
    (**(code **)(*(int *)this + 8))();
    (**(code **)(*param_1 + 0x2c))(param_1);
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  }
  return iVar1;
}


