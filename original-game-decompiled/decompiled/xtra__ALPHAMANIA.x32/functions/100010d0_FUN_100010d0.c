
/* ==== FUN_100010d0 @ 100010d0 ==== 
 * signature: int __thiscall FUN_100010d0(void * this, int param_1, int param_2, int param_3)
 * body: 100010d0-1000119a
 */

int __thiscall FUN_100010d0(void *this,int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  if (*(int *)((int)this + 0x30) == 0) {
    local_4 = -0x46;
  }
  iVar2 = FUN_10006450(param_2);
  iVar3 = FUN_10006440(param_2);
  iVar2 = (iVar2 + iVar3) * 4;
  piVar1 = (int *)((int)this + param_3 * 4);
  if (*piVar1 < iVar2) {
    if (piVar1[8] != 0) {
      (**(code **)(**(int **)((int)this + 0x30) + 0x10))(*(int **)((int)this + 0x30),piVar1[8]);
      piVar1[8] = 0;
    }
    iVar3 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),iVar2);
    piVar1[8] = iVar3;
    if (iVar3 == 0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),*piVar1)
      ;
      piVar1[8] = iVar2;
    }
    else {
      *piVar1 = iVar2;
      piVar1[4] = param_1;
      local_4 = FUN_10001270(this,param_1,param_3,iVar2);
    }
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      local_4 = FUN_10025080(*(void **)((int)this + 0x34),param_3,piVar1[8]);
    }
  }
  else {
    local_4 = FUN_10001270(this,param_1,param_3,iVar2);
  }
  return local_4;
}


