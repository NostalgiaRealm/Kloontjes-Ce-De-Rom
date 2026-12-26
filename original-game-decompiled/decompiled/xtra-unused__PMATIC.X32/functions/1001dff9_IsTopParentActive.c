
/* ==== CWnd::IsTopParentActive @ 1001dff9 ==== 
 * signature: int __thiscall IsTopParentActive(CWnd * this)
 * body: 1001dff9-1001e026
 * note: Library Function - Single Match  public: int __thiscall CWnd::IsTopParentActive(void)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::IsTopParentActive(void)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::IsTopParentActive(CWnd *this)

{
  CWnd *pCVar1;
  HWND pHVar2;
  int iVar3;
  int iVar4;
  
  pCVar1 = GetTopLevelParent(this);
  pHVar2 = GetLastActivePopup(*(HWND *)(pCVar1 + 0x1c));
  iVar3 = FUN_1001ca58(pHVar2);
  pHVar2 = GetForegroundWindow();
  iVar4 = FUN_1001ca58(pHVar2);
  return (uint)(iVar3 == iVar4);
}


