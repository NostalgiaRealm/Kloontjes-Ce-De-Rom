
/* ==== FUN_1000c1d0 @ 1000c1d0 ==== 
 * signature: undefined4 __stdcall FUN_1000c1d0(HWND param_1, int param_2, undefined4 param_3, LPCSTR param_4)
 * body: 1000c1d0-1000c661
 */

undefined4 FUN_1000c1d0(HWND param_1,int param_2,undefined4 param_3,LPCSTR param_4)

{
  HWND pHVar1;
  tagRECT local_60;
  int local_50;
  tagRECT local_4c;
  LOGFONTA local_3c;
  
  if (param_2 == 2) {
    if (DAT_10024628 != (HGDIOBJ)0x0) {
      DeleteObject(DAT_10024628);
    }
  }
  else {
    if (param_2 == 0x10) {
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 == 0x110) {
      DAT_10026880 = param_4;
      local_50 = *(int *)(*(int *)(param_4 + 4) + 0x18);
      *(undefined1 *)(*(int *)(param_4 + 4) + 0x20) = 0;
      FUN_1000a380(&local_3c.lfHeight);
      DAT_10024628 = CreateFontIndirectA(&local_3c);
      SendMessageA(param_1,0x30,(WPARAM)DAT_10024628,0);
      pHVar1 = GetDlgItem(param_1,0x3fc);
      GetClientRect(pHVar1,&local_60);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      pHVar1 = FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      SetFocus(pHVar1);
      pHVar1 = GetDlgItem(param_1,0x3fd);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x3fe);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x403);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x3ff);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x402);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x400);
      GetWindowRect(pHVar1,&local_60);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x401);
      GetWindowRect(pHVar1,&local_60);
      GetClientRect(pHVar1,&local_4c);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -2,local_60.bottom + -2)
      ;
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,'<',FUN_1000b6c0);
      pHVar1 = GetDlgItem(param_1,0x404);
      GetWindowRect(pHVar1,&local_60);
      GetClientRect(pHVar1,&local_4c);
      SetRect(&local_60,local_60.left + 2,local_60.top + 2,local_60.right + -5,local_60.bottom + -2)
      ;
      if (*(char *)(local_50 + 0x100) == '\0') {
        FUN_10008c20((uint)*(byte *)(*(int *)(DAT_10026880 + 4) + 0x194));
      }
      else {
        FUN_10008bc0((uint)*(byte *)(*(int *)(DAT_10026880 + 4) + 0x194));
      }
      FUN_1000a0b0(DAT_10026880,(WNDPROC)pHVar1,&param_1->unused,',',FUN_1000ad00);
      FUN_1000c940((int)DAT_10026880,param_1,pHVar1);
      return 0;
    }
  }
  return 0;
}


