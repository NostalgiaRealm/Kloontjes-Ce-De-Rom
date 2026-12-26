
/* ==== FUN_10012372 @ 10012372 ==== 
 * signature: undefined __thiscall FUN_10012372(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 10012372-100123fe
 */

void __thiscall FUN_10012372(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  if (param_1 < iVar1) {
    FUN_10012246(this,param_3 + iVar1,-1);
    FID_conflict__memcpy
              ((void *)(*(int *)((int)this + 4) + (param_1 + param_3) * 4),
               (void *)(*(int *)((int)this + 4) + param_1 * 4),(iVar1 - param_1) * 4);
    FUN_1000be6c((undefined4 *)(*(int *)((int)this + 4) + param_1 * 4),0,param_3 * 4);
  }
  else {
    FUN_10012246(this,param_1 + param_3,-1);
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


