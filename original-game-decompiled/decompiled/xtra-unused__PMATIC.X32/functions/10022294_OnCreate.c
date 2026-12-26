
/* ==== CView::OnCreate @ 10022294 ==== 
 * signature: int __thiscall OnCreate(CView * this, tagCREATESTRUCTA * param_1)
 * body: 10022294-100222c4
 * note: Library Function - Single Match  protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: int __thiscall CView::OnCreate(struct tagCREATESTRUCTA *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CView::OnCreate(CView *this,tagCREATESTRUCTA *param_1)

{
  void *this_00;
  int iVar1;
  
  iVar1 = FUN_1001ca28((int *)this);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    if ((*(int *)param_1 != 0) &&
       (this_00 = *(void **)(*(int *)param_1 + 4), this_00 != (void *)0x0)) {
      FUN_100227a5(this_00,(int)this);
    }
    iVar1 = 0;
  }
  return iVar1;
}


