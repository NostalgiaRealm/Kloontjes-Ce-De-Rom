
/* ==== CDialog::SetHelpID @ 100011d3 ==== 
 * signature: void __thiscall SetHelpID(CDialog * this, uint param_1)
 * body: 100011d3-100011f3
 * note: Library Function - Single Match  public: void __thiscall CDialog::SetHelpID(unsigned int)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    public: void __thiscall CDialog::SetHelpID(unsigned int)
   
   Library: Visual Studio 1998 Debug */

void __thiscall CDialog::SetHelpID(CDialog *this,uint param_1)

{
  *(uint *)(this + 0x3c) = param_1;
  return;
}


