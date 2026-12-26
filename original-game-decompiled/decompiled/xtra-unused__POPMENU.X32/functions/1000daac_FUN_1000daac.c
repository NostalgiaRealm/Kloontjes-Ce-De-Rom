
/* ==== FUN_1000daac @ 1000daac ==== 
 * signature: undefined __thiscall FUN_1000daac(void * this, uint param_1, int param_2)
 * body: 1000daac-1000db3d
 */

void __thiscall FUN_1000daac(void *this,uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000de83((int)this);
  iVar2 = FUN_1000de35((int)this);
  if ((param_1 == 0) || (*(uint *)this < param_1)) {
    FUN_10006d90();
  }
  else {
    FUN_1000e000(*(int *)((int)this + 4) * (param_1 - 1) + iVar2,param_2,*(uint *)((int)this + 4));
  }
  if (iVar1 == 0) {
    FUN_1000de5c((int)this);
  }
  return;
}


