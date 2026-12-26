
/* ==== CView::OnDestroy @ 100185d6 ==== 
 * signature: void __thiscall OnDestroy(CView * this)
 * body: 100185d6-10018604
 * note: Library Function - Single Match  protected: void __thiscall CView::OnDestroy(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CView::OnDestroy(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CView::OnDestroy(CView *this)

{
  int *this_00;
  CView *pCVar1;
  
  this_00 = FUN_10014f80((int)this);
  if (this_00 != (int *)0x0) {
    pCVar1 = (CView *)FUN_1001b194((int)this_00);
    if (pCVar1 == this) {
      FUN_1001b19b(this_00,(int *)0x0,1);
    }
  }
  FUN_10013a58((int *)this);
  return;
}


