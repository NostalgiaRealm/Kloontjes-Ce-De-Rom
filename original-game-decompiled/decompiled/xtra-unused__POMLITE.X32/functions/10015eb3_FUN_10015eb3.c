
/* ==== FUN_10015eb3 @ 10015eb3 ==== 
 * signature: undefined __thiscall FUN_10015eb3(void * this, LPCSTR param_1)
 * body: 10015eb3-10015eeb
 */

void __thiscall FUN_10015eb3(void *this,LPCSTR param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_100182a0(*(HWND *)(*(int *)((int)this + 0x14) + 0x1c),param_1);
  }
  else if (*(int *)((int)this + 0x10) == 0) {
    ModifyMenuA(*(HMENU *)(*(int *)((int)this + 0xc) + 4),*(UINT *)((int)this + 8),0x400,
                *(UINT_PTR *)((int)this + 4),param_1);
  }
  return;
}


