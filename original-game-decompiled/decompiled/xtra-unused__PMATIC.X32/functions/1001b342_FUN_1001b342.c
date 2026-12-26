
/* ==== FUN_1001b342 @ 1001b342 ==== 
 * signature: undefined __thiscall FUN_1001b342(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 1001b342-1001b3ce
 */

void __thiscall FUN_1001b342(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  if (param_1 < iVar1) {
    FUN_1001b216(this,param_3 + iVar1,-1);
    FID_conflict__memcpy
              ((void *)(*(int *)((int)this + 4) + (param_1 + param_3) * 4),
               (void *)(*(int *)((int)this + 4) + param_1 * 4),(iVar1 - param_1) * 4);
    FUN_100142cc((undefined4 *)(*(int *)((int)this + 4) + param_1 * 4),0,param_3 * 4);
  }
  else {
    FUN_1001b216(this,param_1 + param_3,-1);
  }
  if (param_3 != 0) {
    iVar1 = param_1 * 4;
    do {
      param_3 = param_3 + -1;
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = param_2;
      iVar1 = iVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}


