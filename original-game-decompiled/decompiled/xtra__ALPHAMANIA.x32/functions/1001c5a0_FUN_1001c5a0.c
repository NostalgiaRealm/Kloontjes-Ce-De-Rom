
/* ==== FUN_1001c5a0 @ 1001c5a0 ==== 
 * signature: undefined __stdcall FUN_1001c5a0(HWND param_1, int * param_2)
 * body: 1001c5a0-1001c6ee
 */

void FUN_1001c5a0(HWND param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  bool bVar4;
  HWND hWnd;
  HDC hDC;
  void *pvVar5;
  int *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar6;
  int local_14;
  tagRECT local_10;
  
  piVar6 = (int *)0x0;
  iVar1 = param_2[1];
  pvVar2 = (void *)param_2[2];
  iVar3 = *param_2;
  local_14 = 0;
  hWnd = GetDlgItem(param_1,0x3f0);
  if (hWnd == (HWND)0x0) {
    return;
  }
  GetClientRect(hWnd,&local_10);
  hDC = GetDC(hWnd);
  if (hDC == (HDC)0x0) goto LAB_1001c6d4;
  piVar6 = (int *)0x0;
  pvVar5 = (void *)FUN_10006230(0x28,pvVar2);
  if (pvVar5 != (void *)0x0) {
    piVar6 = FUN_10006120(pvVar5,local_10.left,local_10.top,local_10.right,local_10.bottom,
                          (int)pvVar2);
  }
  if (*(void **)(iVar1 + 0x38) == (void *)0x0) {
    pvVar5 = (void *)FUN_10018890(0x98,pvVar2);
    if (pvVar5 == (void *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_100188e0(pvVar5,iVar1,piVar6,iVar3,(int)pvVar2,&local_14);
    }
    if (local_14 != 0) {
      return;
    }
    if (this != (int *)0x0) {
      FUN_10018c90(this,hDC,&local_10.left);
      bVar4 = FUN_10018e10((int)this);
      if (CONCAT31(extraout_var_00,bVar4) == 0) {
        if (this != (int *)0x0) {
          FUN_10018dc0(this);
          goto LAB_1001c6c3;
        }
      }
      else {
        *(int **)(iVar1 + 0x38) = this;
      }
    }
  }
  else {
    this = FUN_10018e30(*(void **)(iVar1 + 0x38),iVar1,piVar6,iVar3);
    if (this != (int *)0x0) {
      FUN_10018c90(this,hDC,&local_10.left);
      bVar4 = FUN_10018e10((int)this);
      if ((CONCAT31(extraout_var,bVar4) == 0) && (this != (int *)0x0)) {
        FUN_10018dc0(this);
LAB_1001c6c3:
        FUN_100188c0((int)this);
      }
    }
  }
  ReleaseDC(param_1,hDC);
LAB_1001c6d4:
  if (piVar6 != (int *)0x0) {
    FUN_10006210();
    FUN_10006260((int)piVar6);
  }
  return;
}


