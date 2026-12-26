
/* ==== FUN_10017a91 @ 10017a91 ==== 
 * signature: bool __thiscall FUN_10017a91(void * this, void * param_1)
 * body: 10017a91-10017ac1
 */

bool __thiscall FUN_10017a91(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 4) = param_1;
    pvVar1 = FUN_1001ead4();
    pCVar2 = FUN_10012857((void *)((int)pvVar1 + 0xe4),param_1);
    *(void **)pCVar2 = this;
  }
  return param_1 != (void *)0x0;
}


