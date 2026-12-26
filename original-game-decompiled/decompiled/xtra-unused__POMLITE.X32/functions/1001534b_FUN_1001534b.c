
/* ==== FUN_1001534b @ 1001534b ==== 
 * signature: undefined __stdcall FUN_1001534b(int * param_1, HWND param_2, RECT * param_3)
 * body: 1001534b-100153f9
 */

void FUN_1001534b(int *param_1,HWND param_2,RECT *param_3)

{
  HWND hWnd;
  BOOL BVar1;
  HDWP pvVar2;
  undefined1 local_10 [16];
  
  hWnd = GetParent(param_2);
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    GetWindowRect(param_2,(LPRECT)local_10);
    ScreenToClient(hWnd,(LPPOINT)local_10);
    ScreenToClient(hWnd,(LPPOINT)(local_10 + 8));
    BVar1 = EqualRect((RECT *)local_10,param_3);
    if (BVar1 == 0) {
      if (param_1 == (int *)0x0) {
        SetWindowPos(param_2,(HWND)0x0,param_3->left,param_3->top,param_3->right - param_3->left,
                     param_3->bottom - param_3->top,0x14);
      }
      else {
        pvVar2 = DeferWindowPos((HDWP)*param_1,param_2,(HWND)0x0,param_3->left,param_3->top,
                                param_3->right - param_3->left,param_3->bottom - param_3->top,0x14);
        *param_1 = (int)pvVar2;
      }
    }
  }
  return;
}


