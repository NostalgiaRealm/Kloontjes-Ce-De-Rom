
/* ==== FUN_10004160 @ 10004160 ==== 
 * signature: undefined4 __thiscall FUN_10004160(void * this, int * param_1)
 * body: 10004160-100041ea
 */

undefined4 __thiscall FUN_10004160(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int **)((int)this + 8) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  iVar2 = (**(code **)(**(int **)((int)this + 8) + 0xc))(*(int **)((int)this + 8),0x1ac);
  *(int *)((int)this + 0xc) = iVar2;
  if (iVar2 == 0) {
    return 0x80040002;
  }
  uVar3 = (**(code **)(**(int **)((int)this + 8) + 0x20))(*(int **)((int)this + 8),iVar2);
  *(undefined4 *)this = uVar3;
  iVar2 = (**(code **)(**(int **)((int)this + 8) + 0xc))(*(int **)((int)this + 8),0x94);
  piVar1 = *(int **)((int)this + 8);
  *(int *)((int)this + 0x10) = iVar2;
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)((int)this + 0xc));
    return 0x80040002;
  }
  uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,iVar2);
  *(undefined4 *)((int)this + 4) = uVar3;
  FUN_100055be(*(int *)this,0,FUN_10001080,0);
  return 0;
}


