
/* ==== CDC::SelectPalette @ 1001063f ==== 
 * signature: CPalette * __thiscall SelectPalette(CDC * this, CPalette * param_1, int param_2)
 * body: 1001063f-10010664
 * note: Library Function - Single Match  public: class CPalette * __thiscall CDC::SelectPalette(class CPalette *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CPalette * __thiscall CDC::SelectPalette(class CPalette *,int)
   
   Library: Visual Studio 1998 Release */

CPalette * __thiscall CDC::SelectPalette(CDC *this,CPalette *param_1,int param_2)

{
  HPALETTE pHVar1;
  CGdiObject *pCVar2;
  
  if (param_1 == (CPalette *)0x0) {
    pHVar1 = (HPALETTE)0x0;
  }
  else {
    pHVar1 = *(HPALETTE *)(param_1 + 4);
  }
  pHVar1 = ::SelectPalette(*(HDC *)(this + 4),pHVar1,param_2);
  pCVar2 = CGdiObject::FromHandle(pHVar1);
  return (CPalette *)pCVar2;
}


