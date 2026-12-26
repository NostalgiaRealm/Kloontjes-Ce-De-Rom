
/* ==== FUN_1000e04a @ 1000e04a ==== 
 * signature: undefined __thiscall FUN_1000e04a(void * this, uint param_1)
 * body: 1000e04a-1000e124
 */

void __thiscall FUN_1000e04a(void *this,uint param_1)

{
  int iVar1;
  CView *pCVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_1000e125(this,param_1);
  pCVar2 = COleClientItem::GetActiveView(*(COleClientItem **)((int)this + 8));
  iVar3 = (**(code **)(**(int **)((int)this + 8) + 0x28))();
  for (local_10 = *(int *)((int)this + 4) * iVar1;
      uVar4 = (*(int *)this + -1) * *(int *)((int)this + 4),
      local_10 <= uVar4 && uVar4 - local_10 != 0; local_10 = local_10 + *(int *)((int)this + 4)) {
    for (local_14 = 0; local_14 < *(uint *)((int)this + 4); local_14 = local_14 + 1) {
      *(undefined1 *)(local_14 + local_10 + iVar3) =
           *(undefined1 *)(*(int *)((int)this + 4) + local_14 + local_10 + iVar3);
    }
  }
  if (pCVar2 == (CView *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0x2c))();
  }
  return;
}


