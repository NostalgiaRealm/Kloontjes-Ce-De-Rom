
/* ==== FUN_1001c3d1 @ 1001c3d1 ==== 
 * signature: undefined __thiscall FUN_1001c3d1(void * this, void * param_1, uint param_2)
 * body: 1001c3d1-1001c4a7
 */

void __thiscall FUN_1001c3d1(void *this,void *param_1,uint param_2)

{
  HLOCAL hMem;
  LPCSTR lpString;
  uint uVar1;
  BOOL BVar2;
  HLOCAL hMem_00;
  
  hMem = LocalAlloc(2,param_2 + 1);
  if (hMem == (HLOCAL)0x0) {
    FUN_1001151e();
  }
  lpString = LocalLock(hMem);
  uVar1 = FUN_10017f75(param_1,lpString,param_2);
  if (uVar1 != param_2) {
    LocalUnlock(hMem);
    LocalFree(hMem);
    FUN_1001841f(3);
  }
  lpString[param_2] = '\0';
  if (DAT_10022f80 == 0) {
    LocalUnlock(hMem);
    hMem_00 = (HLOCAL)SendMessageA(*(HWND *)((int)this + 0x1c),0xbd,0,0);
    LocalFree(hMem_00);
    SendMessageA(*(HWND *)((int)this + 0x1c),0xbc,(WPARAM)hMem,0);
    InvalidateRect(*(HWND *)((int)this + 0x1c),(RECT *)0x0,1);
  }
  else {
    BVar2 = SetWindowTextA(*(HWND *)((int)this + 0x1c),lpString);
    LocalUnlock(hMem);
    LocalFree(hMem);
    if (BVar2 == 0) {
      FUN_1001151e();
    }
    FUN_1000b78a(*(int *)((int)this + 0x38));
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  return;
}


