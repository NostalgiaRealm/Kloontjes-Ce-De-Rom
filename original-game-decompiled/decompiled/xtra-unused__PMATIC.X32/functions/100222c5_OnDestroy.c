
/* ==== CView::OnDestroy @ 100222c5 ==== 
 * signature: void __thiscall OnDestroy(CView * this)
 * body: 100222c5-100222f3
 * note: Library Function - Single Match  protected: void __thiscall CView::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CView::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CView::OnDestroy(CView *this)

{
  int *this_00;
  CView *pCVar1;
  
  this_00 = FUN_1001df50((int)this);
  if (this_00 != (int *)0x0) {
    pCVar1 = (CView *)FUN_10024e83((int)this_00);
    if (pCVar1 == this) {
      FUN_10024e8a(this_00,(int *)0x0,1);
    }
  }
  FUN_1001ca28((int *)this);
  return;
}


