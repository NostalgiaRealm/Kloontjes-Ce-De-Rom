
/* ==== FUN_1000df4b @ 1000df4b ==== 
 * signature: undefined __thiscall FUN_1000df4b(void * this, int param_1, int param_2)
 * body: 1000df4b-1000dfff
 */

/* WARNING: Removing unreachable block (ram,0x1000df90) */

void __thiscall FUN_1000df4b(void *this,int param_1,int param_2)

{
  CView *pCVar1;
  int iVar2;
  undefined4 local_10;
  
  pCVar1 = COleClientItem::GetActiveView(*(COleClientItem **)((int)this + 8));
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = param_1 + -1;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 8) + 0x28))();
  FUN_1000e000(*(int *)((int)this + 4) * local_10 + iVar2,param_2,*(uint *)((int)this + 4));
  if (pCVar1 == (CView *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0x2c))();
  }
  return;
}


