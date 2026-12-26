
/* ==== FUN_10009520 @ 10009520 ==== 
 * signature: HRESULT __stdcall FUN_10009520(IDropTarget * param_1, DWORD * param_2)
 * body: 10009520-100095a0
 */

HRESULT FUN_10009520(IDropTarget *param_1,DWORD *param_2)

{
  IDropTargetVtbl *pIVar1;
  POINTL pt;
  undefined4 *grfKeyState;
  HRESULT HVar2;
  DWORD *unaff_EBP;
  HRESULT unaff_ESI;
  HWND unaff_retaddr;
  _func_6243 *p_Var3;
  LONG LVar4;
  
  LVar4 = 8;
  p_Var3 = (param_1[1].lpVtbl)->DragEnter;
  grfKeyState = (undefined4 *)(**(code **)(*(int *)p_Var3 + 0xc))();
  if (grfKeyState == (undefined4 *)0x0) {
    HVar2 = -0x7ffbfffe;
  }
  else {
    *grfKeyState = unaff_retaddr;
    pIVar1 = param_1->lpVtbl;
    grfKeyState[1] = param_1;
    (*pIVar1->AddRef)(param_1);
    CoLockObjectExternal((LPUNKNOWN)param_1,1,0);
    HVar2 = RegisterDragDrop(unaff_retaddr,param_1);
    if (HVar2 == 0) goto LAB_1000958d;
  }
  unaff_ESI = HVar2;
  if (grfKeyState != (undefined4 *)0x0) {
    pt.y = LVar4;
    pt.x = (LONG)p_Var3;
    (*param_1->lpVtbl->DragOver)(param_1,(DWORD)grfKeyState,pt,unaff_EBP);
    grfKeyState = (undefined4 *)0x0;
  }
LAB_1000958d:
  *param_2 = (DWORD)grfKeyState;
  return unaff_ESI;
}


