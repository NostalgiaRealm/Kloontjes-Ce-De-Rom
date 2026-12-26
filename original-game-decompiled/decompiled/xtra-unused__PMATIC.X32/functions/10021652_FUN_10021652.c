
/* ==== FUN_10021652 @ 10021652 ==== 
 * signature: bool __thiscall FUN_10021652(void * this, void * param_1)
 * body: 10021652-10021682
 */

bool __thiscall FUN_10021652(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 4) = param_1;
    pvVar1 = FUN_1002885f();
    pCVar2 = FUN_1001b827((void *)((int)pvVar1 + 0xe4),param_1);
    *(void **)pCVar2 = this;
  }
  return param_1 != (void *)0x0;
}


