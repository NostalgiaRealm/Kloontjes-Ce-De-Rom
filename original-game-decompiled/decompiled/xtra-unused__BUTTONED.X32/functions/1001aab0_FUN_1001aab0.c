
/* ==== FUN_1001aab0 @ 1001aab0 ==== 
 * signature: undefined __thiscall FUN_1001aab0(void * this, BOOL param_1)
 * body: 1001aab0-1001aad2
 */

void __thiscall FUN_1001aab0(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xac))();
  }
  return;
}


