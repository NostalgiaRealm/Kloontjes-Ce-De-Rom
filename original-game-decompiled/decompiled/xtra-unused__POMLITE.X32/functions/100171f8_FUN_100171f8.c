
/* ==== FUN_100171f8 @ 100171f8 ==== 
 * signature: bool __thiscall FUN_100171f8(void * this, void * param_1)
 * body: 100171f8-10017232
 */

bool __thiscall FUN_100171f8(void *this,void *param_1)

{
  LPVOID pvVar1;
  CAssoc *pCVar2;
  
  if (param_1 != (void *)0x0) {
    *(void **)((int)this + 4) = param_1;
    pvVar1 = FUN_1001ead4();
    pCVar2 = FUN_10012857((void *)((int)pvVar1 + 0xa0),param_1);
    *(void **)pCVar2 = this;
    (**(code **)(*(int *)this + 0x14))(*(undefined4 *)((int)this + 4));
  }
  return param_1 != (void *)0x0;
}


