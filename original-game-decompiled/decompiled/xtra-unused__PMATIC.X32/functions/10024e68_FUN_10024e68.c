
/* ==== FUN_10024e68 @ 10024e68 ==== 
 * signature: undefined4 __thiscall FUN_10024e68(void * this, HWND param_1, LPARAM param_2)
 * body: 10024e68-10024e82
 */

undefined4 __thiscall FUN_10024e68(void *this,HWND param_1,LPARAM param_2)

{
  PostMessageA(param_1,0x3e1,*(WPARAM *)((int)this + 0x1c),param_2);
  return 0;
}


