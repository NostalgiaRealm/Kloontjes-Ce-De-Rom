
/* ==== COleClientItem::GetActiveView @ 1000b3d0 ==== 
 * signature: CView * __thiscall GetActiveView(COleClientItem * this)
 * body: 1000b3d0-1000b3eb
 * note: Library Function - Single Match  public: class CView * __thiscall COleClientItem::GetActiveView(void)const   Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    public: class CView * __thiscall COleClientItem::GetActiveView(void)const 
   
   Library: Visual Studio 1998 Debug */

CView * __thiscall COleClientItem::GetActiveView(COleClientItem *this)

{
  return *(CView **)(this + 0xc);
}


