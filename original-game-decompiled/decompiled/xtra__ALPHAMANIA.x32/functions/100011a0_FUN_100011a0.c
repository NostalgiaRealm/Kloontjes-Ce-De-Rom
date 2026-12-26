
/* ==== FUN_100011a0 @ 100011a0 ==== 
 * signature: undefined4 __thiscall FUN_100011a0(void * this, int param_1, int param_2, int param_3)
 * body: 100011a0-1000126d
 */

undefined4 __thiscall FUN_100011a0(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)((int)this + 0x30) == 0) {
    local_4 = 0xffffffba;
  }
  iVar1 = FUN_10006440(param_2);
  iVar2 = FUN_10006450(param_2);
  iVar2 = iVar1 * 4 + iVar2;
  if (*(int *)((int)this + param_3 * 4 + 8) < iVar2) {
    iVar1 = *(int *)((int)this + param_3 * 4 + 0x28);
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x10))(*(int **)((int)this + 0x30),iVar1);
      *(undefined4 *)((int)this + param_3 * 4 + 0x28) = 0;
    }
    iVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),iVar2);
    *(int *)((int)this + param_3 * 4 + 0x28) = iVar1;
    if (iVar1 == 0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))
                        (*(int **)((int)this + 0x30),*(undefined4 *)((int)this + param_3 * 4 + 8));
      *(undefined4 *)((int)this + param_3 * 4 + 0x28) = uVar3;
    }
    else {
      *(int *)((int)this + param_3 * 4 + 8) = iVar2;
      *(int *)((int)this + param_3 * 4 + 0x18) = param_1;
      local_4 = FUN_10001320(this,param_1,param_3,iVar2);
    }
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      local_4 = FUN_10025160(*(void **)((int)this + 0x34),param_3,
                             *(undefined4 *)((int)this + param_3 * 4 + 0x28));
    }
  }
  else {
    local_4 = FUN_10001320(this,param_1,param_3,iVar2);
  }
  return local_4;
}


