
/* ==== CFrameWnd::OnUpdateContextHelp @ 1001b937 ==== 
 * signature: void __thiscall OnUpdateContextHelp(CFrameWnd * this, CCmdUI * param_1)
 * body: 1001b937-1001b978
 * note: Library Function - Single Match  protected: void __thiscall CFrameWnd::OnUpdateContextHelp(class CCmdUI *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CFrameWnd::OnUpdateContextHelp(class CCmdUI *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CFrameWnd::OnUpdateContextHelp(CFrameWnd *this,CCmdUI *param_1)

{
  int iVar1;
  int *piVar2;
  CFrameWnd *pCVar3;
  bool bVar4;
  
  iVar1 = FUN_1001648c();
  if (iVar1 == 0) {
    bVar4 = this == (CFrameWnd *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1001648c();
    pCVar3 = (CFrameWnd *)(**(code **)(*piVar2 + 0x4c))();
    bVar4 = pCVar3 == this;
  }
  if (bVar4) {
    (**(code **)(*(int *)param_1 + 4))(*(int *)(this + 0x44) != 0);
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  return;
}


