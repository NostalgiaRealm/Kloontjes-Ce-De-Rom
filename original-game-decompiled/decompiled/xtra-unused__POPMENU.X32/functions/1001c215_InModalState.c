
/* ==== CFrameWnd::InModalState @ 1001c215 ==== 
 * signature: int __thiscall InModalState(CFrameWnd * this)
 * body: 1001c215-1001c23a;1001c240-1001c24b
 * note: Library Function - Single Match  public: int __thiscall CFrameWnd::InModalState(void)const   Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    public: int __thiscall CFrameWnd::InModalState(void)const 
   
   Library: Visual Studio 1998 Debug */

int __thiscall CFrameWnd::InModalState(CFrameWnd *this)

{
  return (uint)(*(int *)(this + 0x11c) != 0);
}


