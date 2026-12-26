
/* ==== FUN_10020c5a @ 10020c5a ==== 
 * signature: bool __thiscall FUN_10020c5a(void * this, void * param_1)
 * body: 10020c5a-10020c94
 */

bool __thiscall FUN_10020c5a(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 4) = param_1;
    pvVar1 = FUN_1002885f();
    pCVar2 = FUN_1001b827((void *)((int)pvVar1 + 0xa0),param_1);
    *(void **)pCVar2 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)((int)this + 4));
  }
  return param_1 != (void *)0x0;
}


