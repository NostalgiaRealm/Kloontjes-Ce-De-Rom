
/* ==== FUN_10013aca @ 10013aca ==== 
 * signature: bool __thiscall FUN_10013aca(void * this, void * param_1)
 * body: 10013aca-10013af7
 */

bool __thiscall FUN_10013aca(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 0x1c) = param_1;
    pvVar1 = FUN_1001ead4();
    pCVar2 = FUN_10012857((void *)((int)pvVar1 + 0x18),param_1);
    *(void **)pCVar2 = this;
  }
  return param_1 != (void *)0x0;
}


