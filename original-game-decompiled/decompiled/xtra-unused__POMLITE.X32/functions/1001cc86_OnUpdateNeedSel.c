
/* ==== CEditView::OnUpdateNeedSel @ 1001cc86 ==== 
 * signature: void __thiscall OnUpdateNeedSel(CEditView * this, CCmdUI * param_1)
 * body: 1001cc86-1001ccbb
 * note: Library Function - Single Match  protected: void __thiscall CEditView::OnUpdateNeedSel(class CCmdUI *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CEditView::OnUpdateNeedSel(class CCmdUI *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CEditView::OnUpdateNeedSel(CEditView *this,CCmdUI *param_1)

{
  int local_c;
  int local_8;
  
  SendMessageA(*(HWND *)(this + 0x1c),0xb0,(WPARAM)&local_8,(LPARAM)&local_c);
  (*(code *)**(undefined4 **)param_1)(local_c != local_8);
  return;
}


