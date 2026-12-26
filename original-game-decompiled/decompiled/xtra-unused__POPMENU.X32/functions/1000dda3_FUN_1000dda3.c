
/* ==== FUN_1000dda3 @ 1000dda3 ==== 
 * signature: undefined __thiscall FUN_1000dda3(void * this, uint param_1, int param_2)
 * body: 1000dda3-1000de34
 */

void __thiscall FUN_1000dda3(void *this,uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000de83((int)this);
  iVar2 = FUN_1000de35((int)this);
  if ((param_1 == 0) || (*(uint *)this < param_1)) {
    FUN_10006d90();
  }
  else {
    FUN_1000e000(param_2,*(int *)((int)this + 4) * (param_1 - 1) + iVar2,*(uint *)((int)this + 4));
  }
  if (iVar1 == 0) {
    FUN_1000de5c((int)this);
  }
  return;
}


