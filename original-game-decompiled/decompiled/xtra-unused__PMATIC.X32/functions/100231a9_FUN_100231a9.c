
/* ==== FUN_100231a9 @ 100231a9 ==== 
 * signature: int __thiscall FUN_100231a9(void * this, LONG param_1, LONG param_2, int * param_3)
 * body: 100231a9-10023294
 */

int __thiscall FUN_100231a9(void *this,LONG param_1,LONG param_2,int *param_3)

{
  POINT Point;
  int *piVar1;
  int iVar2;
  CWnd *pCVar3;
  BOOL BVar4;
  HWND pHVar5;
  CWnd *pCVar6;
  
  piVar1 = param_3;
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  iVar2 = CWnd::IsTopParentActive(this);
  if (iVar2 == 0) {
    iVar2 = -4;
  }
  else {
    pCVar3 = CWnd::GetTopLevelParent(this);
    BVar4 = IsWindowEnabled(*(HWND *)(pCVar3 + 0x1c));
    if (BVar4 == 0) {
      iVar2 = -5;
    }
    else {
      pHVar5 = GetCapture();
      pCVar6 = (CWnd *)FUN_1001ca58(pHVar5);
      pCVar6 = CWnd::GetTopLevelParent(pCVar6);
      if (pCVar6 == pCVar3) {
        iVar2 = -3;
      }
      else {
        pHVar5 = GetFocus();
        if ((pHVar5 == (HWND)0x0) ||
           ((pHVar5 != *(HWND *)((int)this + 0x1c) &&
            (BVar4 = IsChild(*(HWND *)((int)this + 0x1c),pHVar5), BVar4 == 0)))) {
          Point.y = param_2;
          Point.x = param_1;
          pHVar5 = WindowFromPoint(Point);
          if ((pHVar5 == (HWND)0x0) ||
             ((pHVar5 != *(HWND *)((int)this + 0x1c) &&
              (BVar4 = IsChild(*(HWND *)((int)this + 0x1c),pHVar5), BVar4 == 0)))) {
            iVar2 = -2;
          }
          else {
            ScreenToClient(*(HWND *)((int)this + 0x1c),(LPPOINT)&param_1);
            iVar2 = (**(code **)(*(int *)this + 0x90))(param_1,param_2,0);
            if (piVar1 != (int *)0x0) {
              *piVar1 = iVar2;
            }
            iVar2 = -(uint)(iVar2 == -1);
          }
        }
        else {
          iVar2 = -6;
        }
      }
    }
  }
  return iVar2;
}


