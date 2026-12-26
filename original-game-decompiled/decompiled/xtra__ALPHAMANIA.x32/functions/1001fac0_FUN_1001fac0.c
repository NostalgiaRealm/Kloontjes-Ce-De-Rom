
/* ==== FUN_1001fac0 @ 1001fac0 ==== 
 * signature: int __thiscall FUN_1001fac0(void * this, LPCSTR param_1)
 * body: 1001fac0-1001fb16
 */

int __thiscall FUN_1001fac0(void *this,LPCSTR param_1)

{
  HWND hWnd;
  LPSTR lpCaption;
  int local_4;
  
  local_4 = 0;
  hWnd = (HWND)FUN_1001f440(this,&local_4);
  if (local_4 == 0) {
    lpCaption = FUN_1001f660(this,1,&local_4);
    MessageBoxA(hWnd,param_1,lpCaption,0);
    FUN_1001fd20(this,lpCaption);
  }
  return local_4;
}


