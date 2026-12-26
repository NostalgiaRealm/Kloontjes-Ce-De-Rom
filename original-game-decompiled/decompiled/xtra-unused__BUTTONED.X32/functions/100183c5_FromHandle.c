
/* ==== CWnd::FromHandle @ 100183c5 ==== 
 * signature: CWnd * __stdcall FromHandle(HWND__ * param_1)
 * body: 100183c5-100183ee
 * note: Library Function - Single Match  public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static class CWnd * __stdcall CWnd::FromHandle(struct HWND__ *)
   
   Library: Visual Studio 1998 Release */

CWnd * CWnd::FromHandle(HWND__ *param_1)

{
  CMapPtrToPtr *this;
  CObject *this_00;
  
  this = (CMapPtrToPtr *)FID_conflict_afxMapHGDIOBJ();
  this_00 = FUN_10016de9(this,param_1);
  FUN_1001aaf6(this_00,this);
  return (CWnd *)this_00;
}


