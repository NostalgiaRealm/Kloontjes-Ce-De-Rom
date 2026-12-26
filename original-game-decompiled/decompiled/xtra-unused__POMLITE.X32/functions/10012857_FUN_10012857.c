
/* ==== FUN_10012857 @ 10012857 ==== 
 * signature: CAssoc * __thiscall FUN_10012857(void * this, void * param_1)
 * body: 10012857-100128b2
 */

CAssoc * __thiscall FUN_10012857(void *this,void *param_1)

{
  CAssoc *pCVar1;
  uint local_8;
  
  pCVar1 = CMapPtrToPtr::GetAssocAt(this,param_1,&local_8);
  if (pCVar1 == (CAssoc *)0x0) {
    if (*(int *)((int)this + 4) == 0) {
      FUN_10012697(this,*(int *)((int)this + 8),1);
    }
    pCVar1 = (CAssoc *)FUN_1001277d((int)this);
    *(uint *)(pCVar1 + 4) = local_8;
    *(void **)(pCVar1 + 8) = param_1;
    *(undefined4 *)pCVar1 = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
    *(CAssoc **)(*(int *)((int)this + 4) + local_8 * 4) = pCVar1;
  }
  return pCVar1 + 0xc;
}


