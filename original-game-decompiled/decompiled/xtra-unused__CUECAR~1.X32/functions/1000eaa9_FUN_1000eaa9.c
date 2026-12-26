
/* ==== FUN_1000eaa9 @ 1000eaa9 ==== 
 * signature: undefined __thiscall FUN_1000eaa9(void * this, BOOL param_1)
 * body: 1000eaa9-1000eacb
 */

void __thiscall FUN_1000eaa9(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}


