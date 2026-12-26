
/* ==== FUN_100160c1 @ 100160c1 ==== 
 * signature: void * __thiscall FUN_100160c1(void * this, void * param_1)
 * body: 100160c1-10016162
 */

void * __thiscall FUN_100160c1(void *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  CAssoc *pCVar5;
  void *local_4;
  
  if (param_1 == (void *)0x0) {
    local_4 = (void *)0x0;
  }
  else {
    iVar1 = CMapPtrToPtr::Lookup(this,param_1,&local_4);
    if (iVar1 == 0) {
      iVar1 = CMapPtrToPtr::Lookup((CMapPtrToPtr *)((int)this + 0x1c),param_1,&local_4);
      if (iVar1 == 0) {
        uVar3 = FUN_1000c161(FUN_10018396);
        pvVar4 = (void *)FUN_1001299a(*(void **)((int)this + 0x38));
        pCVar5 = FUN_10012857((void *)((int)this + 0x1c),param_1);
        *(void **)pCVar5 = pvVar4;
        FUN_1000c161(uVar3);
        puVar2 = (undefined4 *)(*(int *)((int)this + 0x3c) + (int)pvVar4);
        *puVar2 = param_1;
        local_4 = pvVar4;
        if (*(int *)((int)this + 0x40) == 2) {
          puVar2[1] = param_1;
        }
      }
      else {
        puVar2 = (undefined4 *)(*(int *)((int)this + 0x3c) + (int)local_4);
        *puVar2 = param_1;
        if (*(int *)((int)this + 0x40) == 2) {
          puVar2[1] = param_1;
        }
      }
    }
  }
  return local_4;
}


