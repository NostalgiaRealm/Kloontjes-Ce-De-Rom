
/* ==== FUN_1001b179 @ 1001b179 ==== 
 * signature: undefined4 __thiscall FUN_1001b179(void * this, HWND param_1, LPARAM param_2)
 * body: 1001b179-1001b193
 */

undefined4 __thiscall FUN_1001b179(void *this,HWND param_1,LPARAM param_2)

{
  PostMessageA(param_1,0x3e1,*(WPARAM *)((int)this + 0x1c),param_2);
  return 0;
}


