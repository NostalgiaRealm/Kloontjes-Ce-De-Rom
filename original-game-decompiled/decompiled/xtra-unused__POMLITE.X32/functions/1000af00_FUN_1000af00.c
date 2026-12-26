
/* ==== FUN_1000af00 @ 1000af00 ==== 
 * signature: undefined __thiscall FUN_1000af00(void * this, LPCSTR param_1)
 * body: 1000af00-1000af23
 */

void __thiscall FUN_1000af00(void *this,LPCSTR param_1)

{
  *(undefined4 *)((int)this + 0x30) = 0;
  SetWindowTextA(*(HWND *)((int)this + 0x1c),param_1);
  FUN_1000af30(this);
  return;
}


