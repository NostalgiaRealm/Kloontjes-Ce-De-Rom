
/* ==== FUN_100260c0 @ 100260c0 ==== 
 * signature: undefined __thiscall FUN_100260c0(void * this, void * param_1, uint param_2)
 * body: 100260c0-10026196
 */

void __thiscall FUN_100260c0(void *this,void *param_1,uint param_2)

{
  HLOCAL hMem;
  LPCSTR lpString;
  uint uVar1;
  BOOL BVar2;
  HLOCAL hMem_00;
  
  hMem = LocalAlloc(2,param_2 + 1);
  if (hMem == (HLOCAL)0x0) {
    FUN_1001a4ee();
  }
  lpString = LocalLock(hMem);
  uVar1 = FUN_10021c64(param_1,lpString,param_2);
  if (uVar1 != param_2) {
    LocalUnlock(hMem);
    LocalFree(hMem);
    FUN_1002210e(3);
  }
  lpString[param_2] = '\0';
  if (DAT_1002bf80 == 0) {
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
      FUN_1001a4ee();
    }
    FUN_10013ac6(*(int *)((int)this + 0x38));
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  return;
}


