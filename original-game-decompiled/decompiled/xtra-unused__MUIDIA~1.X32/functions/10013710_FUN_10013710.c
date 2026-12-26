
/* ==== FUN_10013710 @ 10013710 ==== 
 * signature: undefined8 __stdcall FUN_10013710(int * param_1)
 * body: 10013710-100137ec
 */

ulonglong FUN_10013710(int *param_1)

{
  int iVar1;
  HWND hWnd;
  longlong lVar2;
  ulonglong uVar3;
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  local_10.right = 0;
  local_10.bottom = 0;
  hWnd = GetDesktopWindow();
  if (hWnd != (HWND)0x0) {
    GetWindowRect(hWnd,&local_10);
    *param_1 = local_10.top;
    param_1[1] = local_10.left;
    param_1[2] = local_10.bottom;
    param_1[3] = local_10.right;
    lVar2 = FUN_10011850(local_10.bottom,2);
    param_1[2] = (int)lVar2;
    lVar2 = FUN_10011850(*param_1,2);
    *param_1 = (int)lVar2;
    lVar2 = FUN_10011850(param_1[3],1);
    param_1[3] = (int)lVar2;
    uVar3 = FUN_10011850(param_1[1],1);
    param_1[1] = (int)uVar3;
    iVar1 = *param_1;
    *param_1 = 0;
    param_1[2] = param_1[2] - (iVar1 + 8);
    iVar1 = param_1[1];
    param_1[1] = 0;
    param_1[3] = param_1[3] - (iVar1 + 8);
    return uVar3 & 0xffffffff00000000;
  }
  *param_1 = 0;
  param_1[1] = 0;
  lVar2 = FUN_10011850(0x1a4,2);
  param_1[2] = (int)lVar2;
  lVar2 = FUN_10011850(0x280,1);
  param_1[3] = (int)lVar2;
  return CONCAT44((int)((ulonglong)lVar2 >> 0x20),0x8004000e);
}


