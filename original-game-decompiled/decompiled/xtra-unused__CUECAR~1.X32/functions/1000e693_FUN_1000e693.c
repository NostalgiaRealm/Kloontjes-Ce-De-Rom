
/* ==== FUN_1000e693 @ 1000e693 ==== 
 * signature: undefined __thiscall FUN_1000e693(void * this, INT_PTR param_1)
 * body: 1000e693-1000e6b5
 */

void __thiscall FUN_1000e693(void *this,INT_PTR param_1)

{
  if ((*(byte *)((int)this + 0x24) & 0x18) != 0) {
    (**(code **)(*(int *)this + 0x78))(param_1);
  }
  EndDialog(*(HWND *)((int)this + 0x1c),param_1);
  return;
}


