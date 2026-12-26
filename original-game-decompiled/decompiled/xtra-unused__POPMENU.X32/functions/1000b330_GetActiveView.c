
/* ==== CRichEditCntrItem::GetActiveView @ 1000b330 ==== 
 * signature: CRichEditView * __thiscall GetActiveView(CRichEditCntrItem * this)
 * body: 1000b330-1000b34d
 * note: Library Function - Single Match  public: class CRichEditView * __thiscall CRichEditCntrItem::GetActiveView(void)  Library: Visual Studio 1998 Debug
 */

/* Library Function - Single Match
    public: class CRichEditView * __thiscall CRichEditCntrItem::GetActiveView(void)
   
   Library: Visual Studio 1998 Debug */

CRichEditView * __thiscall CRichEditCntrItem::GetActiveView(CRichEditCntrItem *this)

{
  CView *pCVar1;
  
  pCVar1 = COleClientItem::GetActiveView((COleClientItem *)this);
  return (CRichEditView *)pCVar1;
}


