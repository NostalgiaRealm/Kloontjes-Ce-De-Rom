
/* ==== FUN_1001ca9a @ 1001ca9a ==== 
 * signature: bool __thiscall FUN_1001ca9a(void * this, void * param_1)
 * body: 1001ca9a-1001cac7
 */

bool __thiscall FUN_1001ca9a(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 0x1c) = param_1;
    pvVar1 = FUN_1002885f();
    pCVar2 = FUN_1001b827((void *)((int)pvVar1 + 0x18),param_1);
    *(void **)pCVar2 = this;
  }
  return param_1 != (void *)0x0;
}


