
/* ==== CDialog::PreModal @ 1000e4fd ==== 
 * signature: HWND__ * __thiscall PreModal(CDialog * this)
 * body: 1000e4fd-1000e532
 * note: Library Function - Single Match  protected: struct HWND__ * __thiscall CDialog::PreModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: struct HWND__ * __thiscall CDialog::PreModal(void)
   
   Library: Visual Studio 1998 Release */

HWND__ * __thiscall CDialog::PreModal(CDialog *this)

{
  int iVar1;
  HWND__ *pHVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_10011bf8();
  CWinApp::EnableModeless(*(CWinApp **)(iVar1 + 4),iVar3);
  iVar1 = FUN_1000cce1(*(int *)(this + 0x50),(undefined4 *)(this + 0x54));
  FUN_1000b9d5((int)this);
  pHVar2 = (HWND__ *)0x0;
  if (iVar1 != 0) {
    pHVar2 = *(HWND__ **)(iVar1 + 0x1c);
  }
  return pHVar2;
}


