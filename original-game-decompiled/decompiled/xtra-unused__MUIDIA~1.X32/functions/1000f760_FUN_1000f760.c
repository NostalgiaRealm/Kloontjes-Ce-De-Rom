
/* ==== FUN_1000f760 @ 1000f760 ==== 
 * signature: undefined __thiscall FUN_1000f760(void * this, int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000f760-1000f7e1
 */

void __thiscall
FUN_1000f760(void *this,int param_1,char param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  HWND hWnd;
  char local_100 [256];
  
  if (param_2 == '\0') {
    _sprintf(local_100,&DAT_1002b048,param_4,param_5);
  }
  else {
    _sprintf(local_100,&DAT_1002b050,param_3);
  }
  hWnd = GetDlgItem(*(HWND *)((int)this + 0x18),param_1 + 0x8800);
  if (hWnd != (HWND)0x0) {
    SetWindowTextA(hWnd,local_100);
  }
  return;
}


