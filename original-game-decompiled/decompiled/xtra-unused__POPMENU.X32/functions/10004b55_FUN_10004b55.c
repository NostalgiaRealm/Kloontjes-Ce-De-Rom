
/* ==== FUN_10004b55 @ 10004b55 ==== 
 * signature: undefined __stdcall FUN_10004b55(int param_1, CSplitterWnd * param_2, int * param_3)
 * body: 10004b55-10004be9
 */

void FUN_10004b55(int param_1,CSplitterWnd *param_2,int *param_3)

{
  int iVar1;
  HPALETTE pHVar2;
  
  if (param_3 == (int *)0x0) {
    FUN_100206e0(param_1,60000,0);
  }
  else {
    (**(code **)(*param_3 + 0xc))(param_3);
  }
  iVar1 = CSplitterWnd::IsTracking(param_2);
  if (iVar1 == 0) {
    CRichEditDoc::InvalidateObjectCache((CRichEditDoc *)param_2);
    pHVar2 = FUN_1001f3ec((LOGPALETTE *)0x0,0,(HDC)0x0);
    if (pHVar2 != (HPALETTE)0x0) {
      (**(code **)(*(int *)param_2 + 0x30))(pHVar2);
    }
    CRichEditDoc::InvalidateObjectCache((CRichEditDoc *)param_2);
  }
  return;
}


