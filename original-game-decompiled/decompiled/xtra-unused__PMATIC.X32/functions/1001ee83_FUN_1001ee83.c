
/* ==== FUN_1001ee83 @ 1001ee83 ==== 
 * signature: undefined __thiscall FUN_1001ee83(void * this, LPCSTR param_1)
 * body: 1001ee83-1001eebb
 */

void __thiscall FUN_1001ee83(void *this,LPCSTR param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_10021f8f(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                *(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}


