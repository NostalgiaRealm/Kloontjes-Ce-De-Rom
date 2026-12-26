
/* ==== CPrintDialog::DoModal @ 10011742 ==== 
 * signature: int __thiscall DoModal(CPrintDialog * this)
 * body: 10011742-1001176f
 * note: Library Function - Single Match  public: virtual int __thiscall CPrintDialog::DoModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CPrintDialog::DoModal(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CPrintDialog::DoModal(CPrintDialog *this)

{
  HWND pHVar1;
  BOOL BVar2;
  
  pHVar1 = FUN_10013366((int)this);
  *(HWND *)(*(int *)(this + 0x44) + 4) = pHVar1;
  BVar2 = PrintDlgA(*(LPPRINTDLGA *)(this + 0x44));
  FUN_100133a1((int)this);
  if (BVar2 == 0) {
    BVar2 = 2;
  }
  return BVar2;
}


