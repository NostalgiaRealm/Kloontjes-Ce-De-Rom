
/* ==== CPrintDialog::DoModal @ 1001a712 ==== 
 * signature: int __thiscall DoModal(CPrintDialog * this)
 * body: 1001a712-1001a73f
 * note: Library Function - Single Match  public: virtual int __thiscall CPrintDialog::DoModal(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CPrintDialog::DoModal(void)
   
   Library: Visual Studio 1998 Release */

int __thiscall CPrintDialog::DoModal(CPrintDialog *this)

{
  HWND pHVar1;
  BOOL BVar2;
  
  pHVar1 = FUN_1001c336((int)this);
  *(HWND *)(*(int *)(this + 0x44) + 4) = pHVar1;
  BVar2 = PrintDlgA(*(LPPRINTDLGA *)(this + 0x44));
  FUN_1001c371((int)this);
  if (BVar2 == 0) {
    BVar2 = 2;
  }
  return BVar2;
}


