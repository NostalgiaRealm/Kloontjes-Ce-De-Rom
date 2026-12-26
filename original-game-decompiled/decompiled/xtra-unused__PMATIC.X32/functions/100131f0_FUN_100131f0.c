
/* ==== FUN_100131f0 @ 100131f0 ==== 
 * signature: undefined __thiscall FUN_100131f0(void * this, LPCSTR param_1)
 * body: 100131f0-10013213
 */

void __thiscall FUN_100131f0(void *this,LPCSTR param_1)

{
  *(undefined4 *)((int)this + 0x30) = 0;
  SetWindowTextA(*(HWND *)((int)this + 0x1c),param_1);
  FUN_10013220(this);
  return;
}


