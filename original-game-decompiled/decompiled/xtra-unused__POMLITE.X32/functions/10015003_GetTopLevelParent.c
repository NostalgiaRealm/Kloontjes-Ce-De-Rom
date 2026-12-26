
/* ==== CWnd::GetTopLevelParent @ 10015003 ==== 
 * signature: CWnd * __thiscall GetTopLevelParent(CWnd * this)
 * body: 10015003-10015028
 * note: Library Function - Single Match  public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CWnd * __thiscall CWnd::GetTopLevelParent(void)const 
   
   Library: Visual Studio 1998 Release */

CWnd * __thiscall CWnd::GetTopLevelParent(CWnd *this)

{
  HWND pHVar1;
  CWnd *pCVar2;
  HWND pHVar3;
  
  if ((this == (CWnd *)0x0) ||
     (pHVar1 = *(HWND *)(this + 0x1c), *(HWND *)(this + 0x1c) == (HWND)0x0)) {
    pCVar2 = (CWnd *)0x0;
  }
  else {
    do {
      pHVar3 = pHVar1;
      pHVar1 = FUN_10014fc3(pHVar3);
    } while (pHVar1 != (HWND)0x0);
    pCVar2 = (CWnd *)FUN_10013a88(pHVar3);
  }
  return pCVar2;
}


