
/* ==== FUN_10010fd0 @ 10010fd0 ==== 
 * signature: undefined4 __thiscall FUN_10010fd0(void * this, INT_PTR param_1)
 * body: 10010fd0-10010fec
 */

undefined4 __thiscall FUN_10010fd0(void *this,INT_PTR param_1)

{
  if (*(char *)((int)this + 0x24) != '\0') {
    *(INT_PTR *)((int)this + 0x2c) = param_1;
    EndDialog(*(HWND *)((int)this + 0x18),param_1);
  }
  return 0;
}


