
/* ==== FUN_100173b0 @ 100173b0 ==== 
 * signature: bool __thiscall FUN_100173b0(void * this, int param_1)
 * body: 100173b0-100174ae
 */

bool __thiscall FUN_100173b0(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  void *this_00;
  BOOL BVar3;
  AFX_MODULE_THREAD_STATE *pAVar4;
  
  if (param_1 < 1) {
    pvVar2 = *(void **)((int)this + 0x1c);
    if (((pvVar2 != (void *)0x0) && (*(HWND *)((int)pvVar2 + 0x1c) != (HWND)0x0)) &&
       (BVar3 = IsWindowVisible(*(HWND *)((int)pvVar2 + 0x1c)), BVar3 != 0)) {
      FUN_10018135();
      CWnd::SendMessageToDescendants(*(HWND__ **)((int)pvVar2 + 0x1c),0x363,1,0,1,1);
    }
    pAVar4 = AfxGetModuleThreadState();
    for (this_00 = *(void **)(pAVar4 + 8); this_00 != (void *)0x0;
        this_00 = *(void **)((int)this_00 + 0x54)) {
      if ((*(int *)((int)this_00 + 0x1c) != 0) && (this_00 != pvVar2)) {
        piVar1 = (int *)((int)this_00 + 0x88);
        if (*piVar1 == 0) {
          FUN_1001aa70(this_00,0);
        }
        BVar3 = IsWindowVisible(*(HWND *)((int)this_00 + 0x1c));
        if ((BVar3 != 0) || (-1 < *piVar1)) {
          FUN_10018135();
          CWnd::SendMessageToDescendants(*(HWND__ **)((int)this_00 + 0x1c),0x363,1,0,1,1);
        }
        if (0 < *piVar1) {
          FUN_1001aa70(this_00,*piVar1);
        }
        *piVar1 = -1;
      }
    }
  }
  else if ((-1 < param_1) && (pAVar4 = AfxGetModuleThreadState(), *(int *)(pAVar4 + 0x10) == 0)) {
    FUN_10016c9a();
    FUN_10016ca3();
  }
  return param_1 < 0;
}


