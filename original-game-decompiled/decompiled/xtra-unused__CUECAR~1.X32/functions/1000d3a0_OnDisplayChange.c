
/* ==== CWnd::OnDisplayChange @ 1000d3a0 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 1000d3a0-1000d3ec
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 1998 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  _AFX_THREAD_STATE *p_Var3;
  long lVar4;
  
  iVar1 = FUN_10011bf8();
  if (*(CWnd **)(*(int *)(iVar1 + 4) + 0x1c) == this) {
    FUN_1000fb74(0x1001d0a8);
  }
  uVar2 = GetExStyle(this);
  if ((uVar2 & 0x40000000) == 0) {
    p_Var3 = FUN_1000b2e7();
    SendMessageToDescendants
              (*(HWND__ **)(this + 0x1c),*(uint *)(p_Var3 + 4),*(uint *)(p_Var3 + 8),
               *(long *)(p_Var3 + 0xc),1,1);
  }
  lVar4 = FUN_1000b323((int *)this);
  return lVar4;
}


