
/* ==== FUN_1002b80b @ 1002b80b ==== 
 * signature: undefined __thiscall FUN_1002b80b(void * this, HPALETTE param_1)
 * body: 1002b80b-1002b8c9
 */

void __thiscall FUN_1002b80b(void *this,HPALETTE param_1)

{
  HPALETTE pHVar1;
  int iVar2;
  
  if (param_1 == (HPALETTE)0x0) {
    FUN_10014d42(0);
  }
  else {
    pHVar1 = GetStockObject(0xf);
    if (pHVar1 != param_1) {
      pHVar1 = (HPALETTE)FUN_1002ced0(*(int *)((int)this + 0x10));
      iVar2 = FUN_1001f562(param_1,pHVar1);
      if (iVar2 == 0) {
        if (*(int *)((int)this + 0x10) != 0) {
          FUN_1002d0d0(*(void **)((int)this + 0x10),param_1,1);
          FUN_10014d42(param_1);
        }
        *(undefined4 *)((int)this + 0x97c) = 1;
      }
      else {
        DeleteObject(param_1);
      }
    }
  }
  return;
}


