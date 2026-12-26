
/* ==== FUN_1001fa40 @ 1001fa40 ==== 
 * signature: undefined4 __thiscall FUN_1001fa40(void * this, UINT param_1)
 * body: 1001fa40-1001faba
 */

undefined4 __thiscall FUN_1001fa40(void *this,UINT param_1)

{
  LPSTR lpText;
  HWND hWnd;
  LPSTR lpCaption;
  int local_4;
  
  FUN_10020240(this);
  lpText = FUN_1001f660(this,param_1,&local_4);
  if (local_4 == 0) {
    hWnd = (HWND)FUN_1001f440(this,&local_4);
    if (local_4 == 0) {
      lpCaption = FUN_1001f660(this,1,&local_4);
      MessageBoxA(hWnd,lpText,lpCaption,0);
      FUN_1001fd20(this,lpCaption);
    }
    FUN_1001fd20(this,lpText);
  }
  FUN_10020260((int)this);
  return 0;
}


