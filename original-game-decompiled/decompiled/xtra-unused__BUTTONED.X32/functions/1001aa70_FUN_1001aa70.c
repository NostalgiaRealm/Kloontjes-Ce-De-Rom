
/* ==== FUN_1001aa70 @ 1001aa70 ==== 
 * signature: undefined __thiscall FUN_1001aa70(void * this, int param_1)
 * body: 1001aa70-1001aa92
 */

void __thiscall FUN_1001aa70(void *this,int param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    ShowWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xa4))();
  }
  return;
}


