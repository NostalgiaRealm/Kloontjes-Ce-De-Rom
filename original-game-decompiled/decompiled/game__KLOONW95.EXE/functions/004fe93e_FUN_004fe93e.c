
/* ==== FUN_004fe93e @ 004fe93e ==== 
 * signature: undefined __stdcall FUN_004fe93e(int param_1, int param_2)
 * body: 004fe93e-004fea1c
 */

void FUN_004fe93e(int param_1,int param_2)

{
  int *piVar1;
  HWND hWnd;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar2 = FUN_004fd7e9();
    piVar1 = (int *)(param_1 + 0x90);
    iVar3 = FUN_004fee79(param_1,0,(HWND)0x0);
    if (iVar3 == 0) {
      *DAT_005373e4 = *piVar1;
    }
    else {
      *(int *)(iVar3 + 0x90) = *piVar1;
    }
    if (DAT_005360b0 == param_1) {
      DAT_005360b0 = 0;
    }
    if (param_2 == 0) {
      iVar3 = FUN_004fee79(0,0,(HWND)0x0);
      if (iVar3 == 0) {
        *DAT_005373e4 = param_1;
      }
      else {
        *(int *)(iVar3 + 0x90) = param_1;
      }
      *piVar1 = 0;
    }
    else {
      *piVar1 = *(int *)(param_2 + 0x90);
      *(int *)(param_2 + 0x90) = param_1;
    }
    hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
    if (param_2 == 0) {
      SetWindowPos(hWnd,(HWND)0x1,0,0,0,0,0x13);
      FUN_004ff13f(2);
    }
    else {
      iVar5 = 1;
      iVar3 = 1;
      BVar4 = IsWindowVisible(hWnd);
      FUN_004fc851(param_1,BVar4,iVar3,iVar5);
    }
    iVar5 = 1;
    iVar3 = FUN_004fd7e9();
    FUN_004fc93b(iVar2,iVar3,iVar5);
  }
  return;
}


